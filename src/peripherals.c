#include "peripherals.h"

void uart_send(const char *data)
{
    printf("[UART] Sending Data: %s\n",data);
}

void sensor_read()
{
    printf("[Sensor] Temperature Read: 28°C\n");
}

void gpio_toggle()
{
    static int led_state = 0;
    led_state = !led_state;
    printf("[GPIO] LED State: %s\n",led_state ? "ON" : "OFF");
}