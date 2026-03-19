#include <avr/io.h>
#include <util/delay.h>

int main(void) {
    // Set outputs
    DDRD = DDRD | (1 << DDD2);
    DDRD = DDRD | (1 << DDD3);
    DDRD = DDRD | (1 << DDD4);
    DDRD = DDRD | (1 << DDD5);
    DDRB = DDRB | (1 << DDB0);
    // Button inputs
    DDRD = DDRD | (0 << DDD6);
    DDRD = DDRD | (0 << DDD7); 

    while(1) {
        // player lights on
        PORTD = PORTD | (1 << PORTD2);
        PORTB = PORTB | (1 << PORTB0);

        _delay_ms(1000);

        // player lights off 
        PORTD = PORTD & ~(1 << PORTD2);
        PORTB = PORTB & ~(1 << PORTB0);
        
        _delay_ms(1000);
        
        // red on
        PORTD = PORTD | (1 << PORTD5);
        _delay_ms(500);

        // red off
        PORTD = PORTD & ~(1 << PORTD5);
        _delay_ms(500);

        // amber on
        PORTD = PORTD | (1 << PORTD4);
        _delay_ms(500);

        // amber off
        PORTD = PORTD & ~(1 << PORTD4);
        _delay_ms(500);

        // red on
        PORTD = PORTD | (1 << PORTD3);
        _delay_ms(500);

        // red off
        PORTD = PORTD & ~(1 << PORTD3);
       
        // start game loop 
        while(1) {
            // check if player 1 button is pressed
            if (PIND & (1 << PIND6)) {
                // flash player 1 light
                PORTD = PORTD | (1 << PORTD2);
                _delay_ms(250);
                PORTD = PORTD & ~(1 << PORTD2);
                _delay_ms(250);
                PORTD = PORTD | (1 << PORTD2);
                _delay_ms(250);
                PORTD = PORTD & ~(1 << PORTD2);
                _delay_ms(250);
                PORTD = PORTD | (1 << PORTD2);
                _delay_ms(250);
                PORTD = PORTD & ~(1 << PORTD2);
                _delay_ms(250);
                break;
            }
            
            // check if player 2 button is pressed
            if (PIND & (1 << PIND7)) {
                // flash player 2 light
                PORTB = PORTB | (1 << PORTB0);
                _delay_ms(250);
                PORTB = PORTB & ~(1 << PORTB0);
                _delay_ms(250);
                PORTB = PORTB | (1 << PORTB0);
                _delay_ms(250);
                PORTB = PORTB & ~(1 << PORTB0);
                _delay_ms(250);
                PORTB = PORTB | (1 << PORTB0);
                _delay_ms(250);
                PORTB = PORTB & ~(1 << PORTB0);
                _delay_ms(250);
                break;
            }
        }
    }    
}
