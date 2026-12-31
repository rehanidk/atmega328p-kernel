#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>

int main(void) {
    /* PB5 (LED) as output */
    DDRB |= (1 << PB5);

    /* PD2 (button) as input with internal pull-up enabled */
    DDRD &= ~(1 << PD2);
    PORTD |= (1 << PD2);

    while (1) {
        /* Active-low: bit is 0 when button is pressed */
        if ((PIND & (1 << PD2)) == 0) {
            PORTB |= (1 << PB5);    // LED ON
        } else {
            PORTB &= ~(1 << PB5);   // LED OFF
        }
    }
}