#!/bin/bash
set -e

if [ -z "$1" ]; then
    echo "Uso: $0 nome (senza estensione)"
    exit 1
fi

N="$1"

avr-gcc -mmcu=atmega2560 -nostartfiles -o "$N.elf" "$N.S"
avr-objcopy -O ihex -R .eeprom "$N.elf" "$N.hex"
avrdude -p m2560 -c wiring -P /dev/ttyACM0 -b 115200 -D -U flash:w:"$N.hex"
