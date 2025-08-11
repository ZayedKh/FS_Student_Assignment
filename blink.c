#include "pico/stdlib.h"

#ifndef LED_DELAY_MS
#define LED_DELAY_MS 1250
#endif

#ifndef PICO_DEFAULT_LED_PIN
#warning blink.c needs a board with a regular LED
#endif

int pico_led_init(void)
{
#ifdef PICO_DEFAULT_LED_PIN
    gpio_init(PICO_DEFAULT_LED_PIN);
    gpio_set_dir(PICO_DEFAULT_LED_PIN, GPIO_OUT);
#endif
}

void pico_set_led(bool led_on)
{
#ifdef PICO_DEFAULT_LED_PIN
    gpio_put(PICO_DEFAULT_LED_PIN, led_on);
#endif
}

int main()
{
    pico_led_init();
    while (true)
    {
        pico_set_led(true);
        sleep_ms(LED_DELAY_MS);
        pico_set_led(false);
        sleep_ms(LED_DELAY_MS);
    }
}
