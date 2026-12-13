from machine import Pin
from time import sleep_ms
LED2 = Pin(27, Pin.OUT)
LED3 = Pin(17, Pin.OUT)
LED4 = Pin(16, Pin.OUT)
LED1 = Pin(14, Pin.OUT)
while True:
    for numbers in range(256):
        LED4.value(numbers & 1)
        LED3.value((numbers>>1) & 1)
        LED2.value((numbers>>2) & 1)
        LED1.value((numbers>>3) & 1)
        sleep_ms(200)
