//
// Created by adanc on 12/13/2026.
//
#include "pico/stdlib.h" // Allows compiler to access the Pi-Pico library
int main(void) {
    while (1) {
        gpio_init(27); // Initializes GPIO pin 27.
        gpio_set_dir(27, GPIO_OUT); // Configures the GPIO pin to be an output.
        gpio_init(17);
        gpio_set_dir(17, GPIO_OUT);
        gpio_init(16);
        gpio_set_dir(16, GPIO_OUT);
        gpio_init(14);
        gpio_set_dir(14, GPIO_OUT);
        for (int i = 0; i < 16; ++i) { // Counts from 0 to 15 in binary
            gpio_put(16, i & 1); // Masks the LSB for the LED light up if the LSB is 1
            gpio_put(17, (i >> 1) & 1);
            gpio_put(27, (i >> 2) & 1);
            gpio_put(14, (i >> 3) & 1); // Shifts the number 3 times in binary form from the MSB to the LSB and the LED lights up if MSB is 1.
            sleep_ms(500); // Each blink rate pauses for 0.5 seconds.
        }
    }
}
