//
// Created by adanc on 12/13/2026.
//
#include "pico/stdlib.h" // Allows compiler to access the Pi-Pico library
int main(void) {
    while (1) {
        gpio_init(27); // Initializes GPIO pin 27.
        gpio_set_dir(27, GPIO_OUT); // Configures the GPIO pin to be an output to connect to yellow led.
        gpio_init(17);
        gpio_set_dir(17, GPIO_OUT);
        gpio_init(16);
        gpio_set_dir(16, GPIO_OUT);
        gpio_init(14);
        gpio_set_dir(14, GPIO_OUT);
        gpio_init(4); // Makes GPIO pin 4 an OUTPUT to control segment e.
        gpio_set_dir(4, GPIO_OUT);
        gpio_init(5);
        gpio_set_dir(5, GPIO_OUT); // Makes GPIO pin 5 an OUTPUT to control segment d.
        gpio_init(6);
        gpio_set_dir(6, GPIO_OUT); // Makes GPIO pin 6 an OUTPUT to control segment c.
        gpio_init(7);
        gpio_set_dir(7, GPIO_OUT); // Makes GPIO pin 7 an OUTPUT to control segment dp.
        gpio_init(28);
        gpio_set_dir(28, GPIO_OUT); // Makes GPIO pin 28 an OUTPUT to control segment g.
        gpio_init(26);
        gpio_set_dir(26, GPIO_OUT); // Makes GPIO pin 26 an OUTPUT to control segment a.
        gpio_init(21);
        gpio_set_dir(21, GPIO_OUT); // Makes GPIO pin 21 an OUTPUT to control segment f.
        gpio_init(22);
        gpio_set_dir(22, GPIO_OUT); // Makes GPIO pin 22 an OUTPUT to control segment b.
        for (int i = 0; i < 10; ++i) { // Counts from 0 to 9 in binary
            gpio_put(16, i & 1); // Masks the LSB for the LED light up if the LSB is 1
            gpio_put(17, (i >> 1) & 1);
            gpio_put(27, (i >> 2) & 1);
            gpio_put(14, (i >> 3) & 1); // Shifts the number 3 times in binary form from the MSB to the LSB and the LED lights up if MSB is 1.
            gpio_put(26, (!((i >> 3) & 1) & ((i >> 1) & 1)) | (!((i >> 3) & 1) & ((i >> 2) & 1) & (i & 1)) | (((i >> 3) & 1) & !((i >> 2) & 1) & !((i >> 1) & 1)) | (!((i >> 2) & 1) & !((i >> 1) & 1) & !(i & 1))); // Used kmap equation to light the segment that aligns with number
            gpio_put(22, (!((i >> 3) & 1) & !((i >> 2) & 1)) | (!((i >> 2) & 1) & !((i >> 1) & 1)) | (!((i >> 3) & 1) & ((i >> 1) & 1) & (i & 1)) | (!((i >> 3) & 1) & !((i >> 1) & 1) & !(i & 1)));
            gpio_put(6, (!((i >> 3) & 1) & (i & 1)) | (!((i >> 3) & 1) & ((i >> 2) & 1)) | (!((i >> 2) & 1) & !((i >> 1) & 1)));
            gpio_put(5, (!((i >> 3) & 1) & ((i >> 1) & 1) & !(i & 1)) | (!((i >> 3) & 1) & !((i >> 2) & 1) & ((i >> 1) & 1)) | (!((i >> 2) & 1) & !((i >> 1) & 1) & !(i & 1)) | (!((i >> 3) & 1) & ((i >> 2) & 1) & !((i >> 1) & 1) & (i & 1)));
            gpio_put(4, (!((i >> 3) & 1) & ((i >> 1) & 1) & !(i & 1)) | (!((i >> 2) & 1) & !((i >> 1) & 1) & !(i & 1)));
            gpio_put(21, (!((i >> 3) & 1) & ((i >> 2) & 1) & !(i & 1)) | (!((i >> 3) & 1) & ((i >> 2) & 1) & !((i >> 1) & 1)) | (((i >> 3) & 1) & !((i >> 2) & 1) & !((i >> 1) & 1)) | (!((i >> 3) & 1) & !((i >> 1) & 1) & !(i & 1)));
            gpio_put(28, (!((i >> 3) & 1) & ((i >> 1) & 1) & !(i & 1)) | (!((i >> 3) & 1) & !((i >> 2) & 1) & ((i >> 1) & 1)) | (!((i >> 3) & 1) & ((i >> 2) & 1) & !((i >> 1) & 1)) | (((i >> 3) & 1) & !((i >> 2) & 1) & !((i >> 1) & 1)));
            sleep_ms(500); // Each blink rate pauses for 0.5 seconds.

        }
    }
}
