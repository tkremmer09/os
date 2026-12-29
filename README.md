# os

Ein kleines Betriebssystem-Experiment in x86-Assembler, das ich zum Lernen von Low-Level-Programmierung gebaut habe.

## Was es macht
- `boot.asm`: Bootloader (16-Bit Real Mode), liegt im ersten Sektor und lädt den Kernel nach `KERNEL` (`BOOT+512`).
- `kernel.asm`: Kernel mit Mausunterstützung und Zeichnen von Pixeln im VGA-Modus 320x200.
- `bios.inc`, `colors.inc`, `config.inc`: Hilfsdefinitionen (BIOS-Routinen, Farben, Konstanten).

## Bauen
Assembler: NASM. Die Binärdatei `boot.bin` liegt schon im Repo.

    nasm -f bin boot.asm -o boot.bin

Testen am besten in einer VM (z. B. QEMU oder VirtualBox), nicht auf echter Hardware.

## Lernprojekt
Ohne Garantie, nur zum Experimentieren.
