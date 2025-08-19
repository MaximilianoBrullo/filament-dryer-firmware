#inlcude "gpio.h"

void hal_gpio_set_output(volatile uint8_t *ddr, uint_t pin){
    *ddr |= (1 << pin);  // Configura el pin como salida
}

void hal_gpio_write(volatile uint8_t *port , uint8_t pin, uint8_t value) {
    if (value) {
        *port |= (1 << pin);  // Establece el pin a alto
    } else {
        *port &= ~(1 << pin); // Establece el pin a bajo
    }
}

void hal_gpio_toggle(volatile uint8_t *port, uint8_t pin) {
    *port ^= (1 << pin);  // Cambia el estado del pin
}