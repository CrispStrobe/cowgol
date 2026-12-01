	org 100h
	ld sp, TOP+128
	call f2___main
	rst 0


	; print_char workspace at ws+30 length ws+1
f7_print_char:
	ld (ws+30), a
	cp 10
	jr nz, c01_0005
c01_0004:
	ld e, 13 
	ld c, 2 
	call 5 
c01_0005:
c01_0001:
	ld a, ( ws+30 ) 
	ld e, a 
	ld c, 2 
	call 5 
end_f7_print_char:
	ret


	; print workspace at ws+27 length ws+3
f9_print:
	ld (ws+27), hl
c01_000d:
	ld hl, (ws+27)
	ld a,(hl)
	ld (ws+29), a
	or a
	jr nz, c01_0013
c01_0012:
	ret
c01_0013:
c01_000f:
	ld a, (ws+29)
	call f7_print_char
	ld hl, (ws+27)
	inc hl
	ld (ws+27), hl
	jr c01_000d
c01_000e:
end_f9_print:
	ret


	; print_nl workspace at ws+6 length ws+0
f10_print_nl:
	ld a,10
	call f7_print_char
end_f10_print_nl:
	ret


	; UIToA workspace at ws+27 length ws+15
f11_UIToA:
	ld (ws+32), hl
	pop bc
	pop af
	ld (ws+31), a
	pop hl
	ld (ws+27), hl
	pop hl
	ld (ws+29), hl
	push bc
	ld hl, (ws+32)
	ld (ws+34), hl
c01_0014:
	ld bc, (ws+27)
	exx
	ld bc, (ws+29)
	exx
	ld a, (ws+31)
	ld e,a
	xor a
	ld d,a
	exx
	ld e,a
	ld d,a
	exx
	call f43__dvrmu4
	ld a,l
	ld (ws+36), a
	ld bc, (ws+27)
	exx
	ld bc, (ws+29)
	exx
	ld a, (ws+31)
	ld e,a
	xor a
	ld d,a
	exx
	ld e,a
	ld d,a
	exx
	call f43__dvrmu4
	ld (ws+27), bc
	exx
	ld (ws+29), bc
	exx
	ld a, (ws+36)
	cp 10
	jr nc, c01_001a
c01_0019:
	ld a, (ws+36)
	add 48
	ld hl, (ws+34)
	ld (hl),a
	jr c01_0016
c01_001a:
	ld a, (ws+36)
	add 87
	ld hl, (ws+34)
	ld (hl),a
c01_0016:
	ld hl, (ws+34)
	inc hl
	ld (ws+34), hl
	ld hl, (ws+27)
	exx
	ld hl, (ws+29)
	exx
	ld a,h
	or l
	exx
	or h
	or l
	exx
	jr nz, c01_001f
c01_001e:
	jr c01_0015
c01_001f:
c01_001b:
	jr c01_0014
c01_0015:
	ld hl, (ws+32)
	ld (ws+37), hl
	ld hl, (ws+34)
	dec hl
	ld (ws+39), hl
c01_0020:
	ld hl, (ws+37)
	ld de, (ws+39)
	and a
	sbc hl,de
	jr nc, c01_0025
c01_0024:
	ld hl, (ws+37)
	ld a,(hl)
	ld (ws+41), a
	ld hl, (ws+39)
	ld a,(hl)
	ld hl, (ws+37)
	ld (hl),a
	ld a, (ws+41)
	ld hl, (ws+39)
	ld (hl),a
	ld hl, (ws+37)
	inc hl
	ld (ws+37), hl
	ld hl, (ws+39)
	dec hl
	ld (ws+39), hl
	jr c01_0020
c01_0025:
	xor a
	ld hl, (ws+34)
	ld (hl),a
end_f11_UIToA:
	ld hl, (ws+34)
	ret


	; print_i32 workspace at ws+7 length ws+20
f14_print_i32:
	ld (ws+7), hl
	exx
	ld (ws+9), hl
	exx
	exx
	push hl
	exx
	push hl
	ld h,10
	push h
	ld hl,ws+11
	call f11_UIToA
	ld (ws+23), hl
	ld (ws+25), hl
	ld hl,ws+11
	call f9_print
end_f14_print_i32:
	ret


	; print_i8 workspace at ws+6 length ws+1
f16_print_i8:
	ld (ws+6), a
	ld l,a
	xor a
	ld h,a
	exx
	ld l,a
	ld h,a
	exx
	call f14_print_i32
end_f16_print_i8:
	ret
c01_c0:
	db 105,110,100,101,120,101,100,32,108,111,110,103,32,98,114,97,110,99,104,32,99,111,109,112,108,101,116,101,10,0


	; __main workspace at ws+0 length ws+6
f2___main:
	ld hl, LOMEM 
	ld ( ws+0 ), hl 
	ld hl, (6) 
	ld ( ws+2 ), hl 
	push ix 
	push iy 
	jr z80pilot_after_data 
	z80pilot_data: 
	ds 256 
	z80pilot_after_data: 
	ld ix,z80pilot_data+128 
	ld iy,z80pilot_data+128 
	ld (ix-128),37 
	ld (iy+127),91 
	ld a,(ix-128) 
	ld ( ws+4 ),a 
	ld a,(iy+127) 
	ld ( ws+5 ),a 
	pop iy 
	pop ix 
	ld a, (ws+4)
	call f16_print_i8
	ld a,32
	call f7_print_char
	ld a, (ws+5)
	call f16_print_i8
	call f10_print_nl
	ld hl,c01_c0
	call f9_print
end_f2___main:
	ret
    ; _dvrmu4
f43__dvrmu4:
    ld a, 32            ; bit count
    and a               ; reset carry
    sbc hl, hl          ; reset remainder
    exx
    sbc hl, hl
    exx
    jr f43__dvrmu4_entry
f43__dvrmu4_loop1:
    add hl, de
    exx
    adc hl, de
    exx
f43__dvrmu4_loop2:
    dec a
    ret z
f43__dvrmu4_entry:
    sla c               ; left shift LHS
    rl b
    exx
    rl c
    rl b
    exx
    adc hl, hl          ; top bit of LHS goes into remainder
    exx
    adc hl, hl
    exx
    or a                ; clear carry
    sbc hl, de          ; sets carry if remainder < RHS
    exx
    sbc hl, de
    exx
    jr c, f43__dvrmu4_loop1      ; if remainder < RHS, undo add and go round again
    inc c               ; we know the bottom bit is clear
    jr f43__dvrmu4_loop2

TOP:
ws equ TOP+128
LOMEM equ ws+42
	end
