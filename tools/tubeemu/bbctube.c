#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <ctype.h>
#include <errno.h>
#include <stdint.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include "lib6502.h"

M6502* cpu;

uint8_t ram[0x10000];

uint16_t read16(uint16_t address)
{
	return (uint16_t)ram[address+0]
		| ((uint16_t)ram[address+1] << 8);
}

uint32_t read32(uint16_t address)
{
	return (uint32_t)ram[address+0]
		| ((uint32_t)ram[address+1] << 8)
		| ((uint32_t)ram[address+2] << 16)
		| ((uint32_t)ram[address+3] << 24);
}

void write32(uint16_t address, uint32_t value)
{
	ram[address+0] = value;
	ram[address+1] = value >> 8;
	ram[address+2] = value >> 16;
	ram[address+3] = value >> 24;
}

static int rts(void)
{
	uint16_t pc;
	pc = (uint16_t)ram[++cpu->registers->s + 0x100];
	pc |= (uint16_t)ram[++cpu->registers->s + 0x100] << 8;
	return pc + 1; /* jsr pushes next instruction -1 */
}

/* The optional file projection serves the DFS names used by the Cowgol
 * stages. Drive 0 maps to unprefixed filenames; drives 1–3 keep the prefix. */
static int file_root = -1;
static int channels[256]; /* stored as fd + 1, zero denotes closed */
static const char *command_tail = "";
static size_t command_length;
enum { command_address = 0x2ff };

static void mos_error(const char *message)
{
	fprintf(stderr, "tubeemu: %s\n", message);
	exit(1);
}

static int channel_fd(uint8_t channel)
{
	if (!channel || !channels[channel])
		mos_error("invalid MOS file handle");
	return channels[channel] - 1;
}

static int dfs_name(uint16_t address, char *name)
{
	char raw[13]; /* optional :d. plus one directory, dot and 7-char leaf */
	size_t i = 0;
	while ((size_t)address + i < sizeof(ram) && ram[address+i] != 13)
	{
		if (i == sizeof(raw)-1 || ram[address+i] < 33 || ram[address+i] > 126)
			return 0;
		raw[i] = (char)tolower(ram[address+i]);
		i++;
	}
	if ((size_t)address + i == sizeof(ram))
		return 0;
	raw[i] = 0;
	char *leaf = raw;
	if (*leaf == ':')
	{
		if (!(leaf[1] >= '0' && leaf[1] <= '3' && leaf[2] == '.'))
			return 0;
		if (leaf[1] != '0')
		{
			memcpy(name, leaf, 3);
			name += 3;
		}
		leaf += 3;
	}
	if (leaf[0] && leaf[1] == '.')
	{
		if (!isalnum((unsigned char)leaf[0]) && leaf[0] != '$')
			return 0;
		if (leaf[0] != '$')
		{
			*name++ = leaf[0];
			*name++ = '.';
		}
		leaf += 2;
	}
	if (!*leaf || strlen(leaf) > 7)
		return 0;
	for (; *leaf; ++leaf)
	{
		if (!isalnum((unsigned char)*leaf) && !strchr("!-_", *leaf))
			return 0;
		*name++ = *leaf;
	}
	*name = 0;
	return 1;
}

static void close_channel(uint8_t channel)
{
	if (close(channel_fd(channel)) < 0)
		mos_error("MOS file close failed");
	channels[channel] = 0;
}

static void osfind(void)
{
	uint8_t mode = cpu->registers->a;
	if (file_root == -1)
		mos_error("OSFIND requires a directory supplied with -d");
	if (!mode)
	{
		uint8_t handle = cpu->registers->y;
		if (handle)
			close_channel(handle);
		else
			for (int i = 1; i < 256; i++)
				if (channels[i])
						close_channel(i);
		return;
	}
	int flags;
	switch (mode)
	{
		case 0x40: flags = O_RDONLY; break;
		case 0x80: flags = O_RDWR | O_CREAT; break;
		case 0xc0: flags = O_RDWR; break;
		default: mos_error("unsupported OSFIND mode"); return;
	}
	uint16_t address = cpu->registers->x | ((uint16_t)cpu->registers->y << 8);
	char name[13];
	cpu->registers->a = 0;
	if (!dfs_name(address, name))
		return;
	for (int handle = 1; handle < 256; handle++)
	{
		if (channels[handle])
			continue;
		int fd = openat(file_root, name, flags | O_NOFOLLOW | O_NONBLOCK, 0600);
		if (fd < 0)
			return;
		struct stat st;
		if (fstat(fd, &st) < 0 || !S_ISREG(st.st_mode) ||
			(mode != 0x40 && st.st_nlink > 1) ||
			(mode == 0x80 && ftruncate(fd, 0) < 0))
		{
			close(fd);
			return;
		}
		channels[handle] = fd + 1;
		cpu->registers->a = handle;
		return;
	}
}

static void osgbpb(void)
{
	uint8_t reason = cpu->registers->a;
	if (reason != 1 && reason != 3)
		mos_error("unsupported OSGBPB reason");
	uint16_t block = cpu->registers->x | ((uint16_t)cpu->registers->y << 8);
	if ((size_t)block + 13 > sizeof(ram))
		mos_error("OSGBPB block crosses memory boundary");
	int fd = channel_fd(ram[block]);
	uint32_t address = read32(block + 1);
	uint32_t count = read32(block + 5);
	uint32_t position = read32(block + 9);
	if (address > sizeof(ram) || count > sizeof(ram) - address || count > UINT32_MAX - position)
		mos_error("OSGBPB request outside supported range");
	ssize_t transferred;
	do
	{
		if (reason == 3)
			transferred = pread(fd, ram + address, count, position);
		else
			transferred = pwrite(fd, ram + address, count, position);
	} while (transferred < 0 && errno == EINTR);
	if (transferred < 0 || (reason == 1 && (uint32_t)transferred != count))
		mos_error("MOS file transfer failed");
	write32(block + 1, address + transferred);
	write32(block + 5, count - transferred);
	write32(block + 9, position + transferred);
	cpu->registers->p = (cpu->registers->p & ~1) | ((uint32_t)transferred != count);
}

static void osargs(void)
{
	uint8_t fd = cpu->registers->y;
	uint16_t block = (uint16_t)cpu->registers->x;

	if (fd == 0)
	{
		switch (cpu->registers->a)
		{
			case 0x01: /* get address of command line */
				write32(block, command_address);
				break;

			default:
				printf("unknown OSARGS y=0 0x%02x\n", cpu->registers->a);
				exit(1);
		}
	}
	else
	{
		switch (cpu->registers->a)
		{
			case 2: /* read extent */
			{
				struct stat st;
				if (fstat(channel_fd(fd), &st) < 0 || st.st_size < 0 ||
					(uint64_t)st.st_size > UINT32_MAX)
					mos_error("unsupported MOS file extent");
				write32(block, (uint32_t)st.st_size);
				break;
			}
			default:
				printf("unknown OSARGS y!=0 0x%02x\n", cpu->registers->a);
				exit(1);
		}
	}
}

static void osfile(void)
{
	uint16_t block = (uint16_t)cpu->registers->x | ((uint16_t)cpu->registers->y << 8);

	switch (cpu->registers->a)
	{
		default:
			printf("unknown OSFILE 0x%02x\n", cpu->registers->a);
			exit(1);
	}
}

static void osbyte(void)
{
	switch (cpu->registers->a)
	{
		case 0x82: /* read high-order address */
			cpu->registers->x = cpu->registers->y = 0;
			break;

		case 0x83: /* read HWM */
			cpu->registers->x = 0;
			cpu->registers->y = 0x08;
			break;

		case 0x84: /* read HIMEM (on I/O processor) */
			cpu->registers->x = 0;
			cpu->registers->y = 0x80;
			break;

		default:
			printf("unknown OSBYTE: a=0x%02x x=0x%02x y=0x%02x\n",
				cpu->registers->a, cpu->registers->x, cpu->registers->y);
			exit(1);
	}
}

static void osword(void)
{
	uint16_t block = (uint16_t)cpu->registers->x | ((uint16_t)cpu->registers->y << 8);

	switch (cpu->registers->a)
	{
		case 0x00: /* read line */
		{
			if ((size_t)block + 5 > sizeof(ram))
				mos_error("OSWORD 0 block crosses the guest memory boundary");
			uint16_t bufaddr = read16(block+0);
			uint8_t max = ram[block+2];
			uint8_t count = 0;
			int saw_input = 0;
			if ((size_t)bufaddr + max > sizeof(ram))
				mos_error("OSWORD 0 line buffer crosses the guest memory boundary");

			for (;;)
			{
				uint8_t c;
				ssize_t n = read(STDIN_FILENO, &c, 1);
				if (n < 0)
				{
					if (errno == EINTR)
						continue;
					mos_error("OSWORD 0 input read failed");
				}
				if (n == 0)
				{
					if (!saw_input)
					{
						cpu->registers->p |= 1; /* No further line. */
						cpu->registers->y = 0;
						return;
					}
					c = 13; /* Finish the last partial line. */
				}
				saw_input = 1;
				if (c == 10)
					c = 13;

				if (count < max)
					ram[bufaddr+(count++)] = c;
				if (c == 13)
					break;

			}
			cpu->registers->p &= ~1;
			cpu->registers->y = count;
			break;
		}

		case 0x05: /* read I/O RAM */
		{
			uint32_t ioaddr = read32(block+0);
			switch (ioaddr)
			{
				case 0xf2:   ram[block+4] = 0x00; break;
				case 0xf3:   ram[block+4] = 0x02; break;
				default:
					if (ioaddr >= command_address && ioaddr - command_address <= command_length)
					{
						char c = command_tail[ioaddr - command_address];
						ram[block+4] = c ? c : '\r';
					}
					else
						ram[block+4] = 0;
					break;
			}
			break;
		}

		default:
			printf("unknown OSWORD: a=0x%02x x=0x%02x y=0x%02x\n", cpu->registers->a, cpu->registers->x, cpu->registers->y);
			exit(1);
	}
}

static void osrdch(void)
{
	uint8_t c = 255;
	if (read(STDIN_FILENO, &c, 1) != 1)
		c = 255;
	cpu->registers->a = c;
	cpu->registers->p &= ~1; /* no MOS escape condition */
}

static void oswrch(void)
{
	char c = cpu->registers->a;
	write(1, &c, 1);
}

static void osnewl(void)
{
	static const char c = '\n';
	write(1, &c, 1);
}

static void osasci(void)
{
	char c = cpu->registers->a;
	if (c == 13)
		osnewl();
	else
		write(1, &c, 1);
}

static int systemcall(M6502* cpu, uint16_t address, uint8_t data)
{
	switch (address)
	{
		case 0xffce: osfind(); break;
		case 0xffd1: osgbpb(); break;
		case 0xffda: osargs(); break;
		case 0xffdd: osfile(); break;
		case 0xffe0: osrdch(); break;
		case 0xfff4: osbyte(); break;
		case 0xfff1: osword(); break;
		case 0xffe3: osasci(); break;
		case 0xffe7: osnewl(); break;
		case 0xffee: oswrch(); break;

		default:
			printf("unsupported syscall 0x%04x\n", address);
			exit(1);
	}

	return rts();
}

static int brk_insn(M6502* cpu, uint16_t address, uint8_t data)
{
	printf("stack:");
	for (int sp=cpu->registers->s+1; sp<=0xff; sp++)
		printf(" %02x", ram[sp+0x100]);
	printf("\n");
	char buffer[64];
	M6502_dump(cpu, buffer);
	printf("%s\n", buffer);
	printf("%04x: ", address);
	for (int i=0; i<16; i++)
		printf("%02x ", ram[(uint16_t)(address+i)]);
	/* MOS error blocks contain BRK, an error number, then the message. */
	uint16_t message = address + 2;
	printf("brk '%.*s'\n", (int)(sizeof(ram) - message), (char*)&ram[message]);

	for (int i=0; i<256; i+=16)
	{
		printf("%04x: ", i);
		for (int j=0; j<16; j++)
			printf("%02x ", ram[i+j]);
		printf("\n");
	}

	printf("\n");
	for (int i=0x0b80; i<0x0c80; i+=16)
	{
		printf("%04x: ", i);
		for (int j=0; j<16; j++)
			printf("%02x ", ram[i+j]);
		printf("\n");
	}

	exit(1);
}

static int stop_insn(M6502* cpu, uint16_t address, uint8_t data)
{
	exit(0);
}

int main(int argc, char* const argv[])
{
	uint16_t load_address = 0x0E00;
	uint16_t exec_address = load_address;

	memset(ram, 0x55, sizeof(ram));

	for (;;)
	{
		int opt = getopt(argc, argv, "l:e:f:d:c:");
		switch (opt)
		{
			case -1:
				goto end_of_opts;

			case 'd':
				if (file_root != -1)
					mos_error("multiple MOS directories supplied");
				file_root = open(optarg, O_RDONLY | O_DIRECTORY);
				if (file_root < 0)
					mos_error("cannot open MOS file directory");
				break;

			case 'c':
				command_length = strlen(optarg);
				if (command_length > 255 || strpbrk(optarg, "\r\n"))
					mos_error("invalid MOS command tail");
				command_tail = optarg;
				break;

			case '?':
				return 1;

			case 'l':
				load_address = strtoul(optarg, NULL, 0);
				break;

			case 'e':
				exec_address = strtoul(optarg, NULL, 0);
				break;

			case 'f':
			{
				int fd = open(optarg, O_RDONLY);
				if (read(fd, ram+load_address, 0x10000-load_address) == -1)
				{
					perror("failed to read file");
					exit(1);
				}
				close(fd);
				break;
			}
		}
	}
end_of_opts:
	if (optind < argc)
	{
		printf("error: non-option arguments received\n");
		exit(1);
	}

	cpu = M6502_new(NULL, ram, NULL);
	for (int i=0xfe00; i<=0xffff; i++)
		cpu->callbacks->call[i] = systemcall;
	cpu->callbacks->call[0x01fd] = stop_insn;
	ram[0x01fb] = 0xFC; // lo (minus one)
	ram[0x01fc] = 0x01; // hi
	ram[0x01fd] = 0x4C; // JMP abs
	ram[0x01fe] = 0xFD; // lo
	ram[0x01ff] = 0x01; // hi
	cpu->callbacks->call[0x0000] = brk_insn;
	/* Route BRK through the registered MOS error handler, not uninitialised RAM. */
	M6502_setVector(cpu, IRQ, 0x0000);
	ram[0x020e] = 0xee;
	ram[0x020f] = 0xff;

	M6502_setVector(cpu, RST, exec_address);
	M6502_reset(cpu);
	cpu->registers->s = 0xFA;
	M6502_run(cpu);
}

