#ifndef PERIPHERALS_H
#define PERIPHERALS_H

#include<stdio.h>

void uart_send(const char *data);
void sensor_read();
void gpio_toggle();


#endif