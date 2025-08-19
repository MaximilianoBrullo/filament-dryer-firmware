//#include <avr/io.h>
//#include <util/delay.h>



int main(void) {
    // Configurar pin 13 (PB5) como salida
  DryerController::init();
    DDRB |= (1 << DDB5); // Configura PB5 como salida
j
    while (1) {
        // Encender LED
        PORTB |= (1 << PORTB5);
        _delay_ms(1000); // Esperar 1 segundo

        // Apagar LED
        PORTB &= ~(1 << PORTB5);
        _delay_ms(1000); // Esperar 1 segundo
    }

    return 0;
}
