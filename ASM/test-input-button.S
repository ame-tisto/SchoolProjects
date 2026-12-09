#include <avr/io.h>
.global _start
;nvm ts is useless but wtv
;RJMP stop
_start:
    CLR R16
    SER R17
    ;Set PB (leds) on output and PC (buttons) on input
    OUT _SFR_IO_ADDR(DDRB), R17
    OUT _SFR_IO_ADDR(DDRC), R16
    ;Set PB on LOW and the PC pull-up on HIGH
    OUT _SFR_IO_ADDR(PORTB), R16
    OUT _SFR_IO_ADDR(PORTC), R17
;RJMP stop
input_loop:
    IN R18, _SFR_IO_ADDR(PINC)
    COM R18
    OUT _SFR_IO_ADDR(PORTB), R18
    RJMP input_loop
stop:
    RJMP stop
