#ifndef HAL_GPIO_H
#define HAL_GPIO_H

#include <avr/io.h>

void hal_gpio_set_output(volatile uint8_t *ddr, uint8_t pin);
void hal_gpio_write(volatile uint8_t *port, uint8_t pin, uint8_t value);
void hal_gpio_toggle(volatile uint8_t *port, uint8_t pin);
