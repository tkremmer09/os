%include "colors.inc"
%include "bios.inc"
%include "config.inc"
[org BOOT]
[bits 16]

; VGA MODE
mov [driveId], dl

call VGA
call clear
call boot

mov ax, 0xA000
mov es, ax

jmp KERNEL

driveId: db 0
bootErr: db "[-] Boot failed!", 0


print:
    pusha
    mov ah, VIDEO_PRINT
    .loop:
        mov al, [si]

        cmp byte [si], 0
        je .done

        int VIDEO
        inc si

        jmp .loop
.done:
    popa
    ret

boot:
    pusha
    mov ah, DISK_READ
    mov al, 8 ; amount
    mov ch, 0 ; which cylinder
    mov cl, 2 ; which sector
    mov dh, 0
    mov dl, [driveId]

    xor bx, bx
    mov es, bx

    mov bx, KERNEL
    

    int DISK
    jc .throw

    popa
    ret
.throw:
    mov bh, 0
    mov bl, VIVID_CRIMSON
    mov si, bootErr
    call print
    popa
    ret

VGA:
    pusha
    mov ah, VIDEO_SET_MODE
    mov al, MODE_VGA
    int VIDEO 
    popa
    ret


clear:
    pusha
    mov ah, VIDEO_FILL
    mov al, 0 ; 0 = all

    mov bh, GREY_1

    mov cl, 0 ; x1
    mov ch, 0 ; y1
    mov dl, SCREEN_COLS-1 ; x2
    mov dh, SCREEN_ROWS-1 ; y2

    int VIDEO
    popa
    ret


times 510 - ($-$$) db 0
db 0x55, 0xAA

%include "kernel.asm" 