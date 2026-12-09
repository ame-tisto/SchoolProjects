#include <avr/io.h>
.global _start
_start:
    ;RJMP STOP
    LDI R16, 0b10101010
    LDI R17, 0b01010101
    SER R18
    OUT _SFR_IO_ADDR(DDRB), R18
MAIN0:
    OUT _SFR_IO_ADDR(PORTB), R16
DELAY:
    LDI R31,83
    DELAY_LOOP0:
        LDI R30,255
        DELAY_LOOP1:
            LDI R29,252
            DELAY_LOOP2:
                DEC R29
                BRNE DELAY_LOOP2
            DEC R30
            BRNE DELAY_LOOP1
        DEC R31
        BRNE DELAY_LOOP0
    SBIS _SFR_IO_ADDR(PORTB), 7
    RJMP MAIN0
MAIN1:
    OUT _SFR_IO_ADDR(PORTB), R17
    RJMP DELAY
STOP:
    RJMP STOP
