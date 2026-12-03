.syntax unified
.global _start
.code 32
.global _start
	_start:
	blx _thumb_start
.code 16
.thumb_func
_thumb_start:
	add r1, sp, #4
	ldr r0, =argv
	str r1, [r0]
	bl f2___main
_exit:
	mov r0, #0
	mov r7, #1
	svc #0


	# print_char workspace at ws+13 length ws+1
.text
.thumb_func
f7_print_char:
	mov r2, r7
	ldr r7, =ws+13
	strb r0, [r7, #0]
	push {r2, lr}
	mov r0, #1 
	ldr r1, = ws+13 
	mov r2, #1 
	mov r7, #4 
	svc #0 
end_f7_print_char:
	pop {r7, pc}
	.pool


	# print workspace at ws+8 length ws+5
.text
.thumb_func
f9_print:
	mov r2, r7
	ldr r7, =ws+8
	str r0, [r7, #0]
	push {r2, lr}
c01_0008:
	ldr r0, [r7, #+0]
	ldrb r0, [r0]
	strb r0, [r7, #+4]
	mov r4, #0
	uxtb r0,r0
	uxtb r4,r4
	cmp r0,r4
	bne c01_000e
c01_000d:
	b end_f9_print
c01_000e:
c01_000a:
	ldrb r0, [r7, #+4]
	bl f7_print_char
	ldr r0, [r7, #+0]
	add r0,r0,#+1
	str r0, [r7, #+0]
	b c01_0008
	.pool
c01_0009:
end_f9_print:
	pop {r7, pc}
	.pool
.data 1
c01_0000:
	.byte 72,101,108,108,111,44,32,119,111,114,108,100,33,10,0


	# __main workspace at ws+0 length ws+8
.text
.thumb_func
f2___main:
	push {r7, lr}
	ldr r7, =ws+0
	ldr r0, =LOMEM 
	ldr r1, = ws+0 
	str r0, [r1] 
	ldr r0, =HIMEM 
	ldr r1, = ws+4 
	str r0, [r1] 
	ldr r0, =c01_0000
	bl f9_print
end_f2___main:
	pop {r7, pc}
	.pool
	.bss
argv: .space 4
ws: .space 14
LOMEM: .space 1024*1024
HIMEM:
