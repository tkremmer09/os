; bios.inc - names for BIOS interrupts and functions
; The first part of a name says which interrupt it belongs to:
;   VIDEO_...  -> int VIDEO
; Put the value in AH, unless the section says AX or EAX.
; "->" = what you get back

; ===== interrupts (int ...) =====
VIDEO               equ 0x10
EQUIPMENT           equ 0x11    ; no function: -> ax = hardware bits
MEMSIZE             equ 0x12    ; no function: -> ax = KB of low memory
DISK                equ 0x13
SERIAL              equ 0x14
SYSTEM              equ 0x15
KEYBOARD            equ 0x16
PRINTER             equ 0x17
REBOOT              equ 0x19    ; no function: boots again
CLOCK               equ 0x1A

; ===== SYSTEM: PS/2 mouse, ax (carry flag set = error) =====
SYSTEM_MOUSE_ENABLE   equ 0xC200  ; bh = 1: on, bh = 0: off
SYSTEM_MOUSE_RESET    equ 0xC201
SYSTEM_MOUSE_RATE     equ 0xC202  ; bh = 0-6: 10, 20, 40, 60, 80, 100, 200 per second
SYSTEM_MOUSE_RES      equ 0xC203  ; bh = 0-3: 1, 2, 4, 8 steps per mm
SYSTEM_MOUSE_INIT     equ 0xC205  ; bh = 3 (bytes per packet)
SYSTEM_MOUSE_HANDLER  equ 0xC207  ; es:bx = function to call on movement

; in the handler, after push bp / mov bp, sp
MOUSE_STATUS          equ 12      ; [bp+MOUSE_STATUS], bit 0 = left, bit 1 = right
MOUSE_DX              equ 10      ; [bp+MOUSE_DX], movement in x
MOUSE_DY              equ 8       ; [bp+MOUSE_DY], movement in y, up is positive

; ===== VIDEO, ah =====
VIDEO_SET_MODE      equ 0x00    ; al = mode
VIDEO_CURSOR_SHAPE  equ 0x01    ; ch = first line, cl = last line, ch = 0x20 hides it
VIDEO_SET_CURSOR    equ 0x02    ; bh = page, dh = y, dl = x
VIDEO_GET_CURSOR    equ 0x03    ; bh = page -> dh = y, dl = x, cx = shape
VIDEO_SET_PAGE      equ 0x05    ; al = page
VIDEO_FILL          equ 0x06    ; al = 0, bh = color, cl/ch = x1/y1, dl/dh = x2/y2
VIDEO_SCROLL_UP     equ 0x06    ; same function, al = rows
VIDEO_SCROLL_DOWN   equ 0x07    ; same registers, al = rows
VIDEO_READ_CHAR     equ 0x08    ; bh = page -> al = char, ah = color
VIDEO_WRITE_COLOR   equ 0x09    ; al = char, bh = page, bl = color, cx = count
VIDEO_WRITE_CHAR    equ 0x0A    ; al = char, bh = page, cx = count, keeps color
VIDEO_PUT_PIXEL     equ 0x0C    ; al = color, bh = page, cx = x, dx = y
VIDEO_GET_PIXEL     equ 0x0D    ; bh = page, cx = x, dx = y -> al = color
VIDEO_PRINT         equ 0x0E    ; al = char, bh = page, bl = color (graphics modes)
VIDEO_GET_MODE      equ 0x0F    ; -> al = mode, ah = columns, bh = page
VIDEO_WRITE_STRING  equ 0x13    ; al = 1, bh = page, bl = color, cx = length,
                                ; dh = y, dl = x, es:bp = text

; ===== VIDEO, ax (whole register) =====
VIDEO_BLINK         equ 0x1003  ; bl = 0: bright backgrounds, bl = 1: blinking
VIDEO_SET_COLOR     equ 0x1010  ; bx = color number, dh/ch/cl = red/green/blue (0-63)
VIDEO_GET_FONT      equ 0x1130  ; bh = 3: 8x8, bh = 6: 8x16 -> es:bp = font (changes cx, dl)
VESA_INFO           equ 0x4F00  ; es:di = 512 byte buffer -> ax = 0x004F if ok
VESA_MODE_INFO      equ 0x4F01  ; cx = mode, es:di = 256 byte buffer -> ax = 0x004F if ok
VESA_SET_MODE       equ 0x4F02  ; bx = mode -> ax = 0x004F if ok

; ===== video modes, al =====
MODE_TEXT           equ 0x03    ; 80x25 text, 16 colors, memory at 0xB800
MODE_VGA16          equ 0x12    ; 640x480, 16 colors
MODE_VGA            equ 0x13    ; 320x200, 256 colors, memory at 0xA000

; ===== DISK, ah (carry flag set = error, ah = error code) =====
DISK_RESET          equ 0x00    ; dl = drive
DISK_STATUS         equ 0x01    ; dl = drive -> ah = last error
DISK_READ           equ 0x02    ; al = sectors, ch = cylinder, cl = sector (from 1),
                                ; dh = head, dl = drive, es:bx = target
DISK_WRITE          equ 0x03    ; same, es:bx = source. Overwrites the disk!
DISK_PARAMS         equ 0x08    ; dl = drive -> cx = cylinders/sectors, dh = last head
DISK_CHECK_EXT      equ 0x41    ; bx = 0x55AA, dl = drive -> bx = 0xAA55 if supported
DISK_READ_EXT       equ 0x42    ; dl = drive, ds:si = address packet
DISK_WRITE_EXT      equ 0x43    ; al = 0, dl = drive, ds:si = packet. Overwrites the disk!

; ===== SERIAL, ah =====
SERIAL_INIT         equ 0x00    ; al = 0xE3 (9600 baud, 8N1), dx = port (0 = COM1)
SERIAL_SEND         equ 0x01    ; al = char, dx = port
SERIAL_RECEIVE      equ 0x02    ; dx = port -> al = char
SERIAL_STATUS       equ 0x03    ; dx = port -> ax = status

; ===== SYSTEM, ah =====
SYSTEM_SLEEP        equ 0x86    ; cx:dx = microseconds
SYSTEM_EXT_MEM      equ 0x88    ; -> ax = KB above 1 MB (64 MB at most)

; ===== SYSTEM, ax (whole register) =====
SYSTEM_A20_OFF      equ 0x2400
SYSTEM_A20_ON       equ 0x2401
SYSTEM_A20_STATUS   equ 0x2402  ; -> al = 1 if on

; ===== SYSTEM, eax (whole register) =====
SYSTEM_MEMORY_MAP   equ 0xE820  ; ebx = 0 at first, ecx = 24, edx = SMAP, es:di = buffer
SMAP                equ 0x534D4150

; ===== KEYBOARD, ah =====
KEYBOARD_WAIT       equ 0x00    ; -> al = char, ah = scancode
KEYBOARD_CHECK      equ 0x01    ; -> ZF set = no key, the key stays in the buffer
KEYBOARD_SHIFT      equ 0x02    ; -> al = bits for shift, ctrl, alt, caps lock
KEYBOARD_PUSH       equ 0x05    ; ch = scancode, cl = char: fake a key press
KEYBOARD_WAIT_EXT   equ 0x10    ; like WAIT, also F11 and F12
KEYBOARD_CHECK_EXT  equ 0x11    ; like CHECK, also F11 and F12

; ===== PRINTER, ah =====
PRINTER_SEND        equ 0x00    ; al = char, dx = port
PRINTER_INIT        equ 0x01    ; dx = port
PRINTER_STATUS      equ 0x02    ; dx = port -> ah = status

; ===== CLOCK, ah (times and dates are BCD: 0x23 means 23) =====
CLOCK_GET_TICKS     equ 0x00    ; -> cx:dx = ticks since midnight (18.2 per second)
CLOCK_SET_TICKS     equ 0x01    ; cx:dx = ticks
CLOCK_GET_TIME      equ 0x02    ; -> ch = hour, cl = minute, dh = second
CLOCK_SET_TIME      equ 0x03    ; ch = hour, cl = minute, dh = second, dl = 0
CLOCK_GET_DATE      equ 0x04    ; -> ch = century, cl = year, dh = month, dl = day
CLOCK_SET_DATE      equ 0x05    ; same registers as input

; ===== keys, al after KEYBOARD_WAIT =====
KEY_BACKSPACE       equ 8
KEY_TAB             equ 9
KEY_ENTER           equ 13
KEY_ESC             equ 27
KEY_SPACE           equ 32

; ===== arrow keys, ah after KEYBOARD_WAIT (al is 0) =====
SCAN_UP             equ 0x48
SCAN_LEFT           equ 0x4B
SCAN_RIGHT          equ 0x4D
SCAN_DOWN           equ 0x50
