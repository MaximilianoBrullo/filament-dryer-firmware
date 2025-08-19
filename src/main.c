#include "logic/dryer.h"
#include "hal/gpio.h"
#include "hal/adc.h"
#include "hal/timer.h"
#include "hal/uart.h"

int main(void) {
    // Inicializar HAL
    hal_gpio_init();
    hal_adc_init();
    hal_timer_init();
    hal_uart_init(9600);

    // Inicializar lógica de la secadora
    dryer_init();

    while (1) {
        dryer_loop();   // Lógica principal
    }
}