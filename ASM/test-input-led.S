#include <avr/io.h>
.global _start
;RJMP stop
_start:
    LDI R16, 0b00000000
    LDI R17, 0b00000000
    OUT _SFR_IO_ADDR(DDRB), R16
    OUT _SFR_IO_ADDR(PORTB), R17
stop:
    RJMP stop
