; SCREEN 320x200


mov cl, 15

call mouseInit


echo:
mov ax, [mouseX]
mov bx, [mouseY]

call clear
call paintPX

jmp echo

mouseX: dw 0, 0
mouseY: dw 0, 0
mouseAction: db 0

mouseInit:
	pusha

	mov ax, SYSTEM_MOUSE_INIT
	mov bh, 3
	int SYSTEM

	push es
	push 0
	pop es

	mov ax, SYSTEM_MOUSE_HANDLER
	mov bx, mouseHander
	int SYSTEM

	mov ax, SYSTEM_MOUSE_ENABLE
	mov bh, 1
	int SYSTEM

	pop es

	popa
	ret
	

mouseHander:
	pusha
	mov bp, sp

	mov al, [bp+24]
	cbw ; al -> ax ; sign goes from 0000000 1000000  to 11111111 1000000
	add [mouseX], ax

	cmp word [mouseX], 0
	jl .smallerX
	cmp word [mouseX], 319
	jg .biggerX
.checkX:

	mov al, [bp+22]
	cbw ; al -> ax
	sub [mouseY], ax
	cmp word [mouseY], 0
	jl .smallerY
	cmp word [mouseY], 199
	jg .biggerY
	
.checkY:

	mov al, [bp+26]
	mov [mouseAction], al

	popa
	retf


.biggerX:
	mov word [mouseX], 319
	jmp .checkX
.smallerX:
	mov word [mouseX], 0
	jmp .checkX
.biggerY:
	mov word [mouseY], 199
	jmp .checkY
.smallerY:
	mov word [mouseY], 0
	jmp .checkY


; @param ax = x
; @param bx = y
; @param cl = color
paintPX:
	push di
	imul di, bx, 320 ; di = y * 320
	add di, ax
	mov [es:di], cl
	pop di
	ret

times 512 * 9 - ($-$$) db 0