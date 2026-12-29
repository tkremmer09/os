; in 8x8 blocks (BIOS functions)
SCREEN_COLS   equ 40
SCREEN_ROWS   equ 25

; in pixels (writing to 0xA000)
SCREEN_WIDTH  equ 320
SCREEN_HEIGHT equ 200

BOOT equ 0x7C00
KERNEL equ BOOT+512

VGA_TEXT      equ 0xB800
VGA_PIXELS    equ 0xA000
FONT_SEG      equ 0xF000
FONT_OFFSET   equ 0xFA6E