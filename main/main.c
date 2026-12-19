#include <stdio.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>
#include "led_driver.h"
#include "button.h"

void app_main(void)
{
    led_init();
    button_init();

    bool was_pressed = false;

    while (1) {
        bool is_pressed = button_pressed();

        if (is_pressed != was_pressed) {
            if (is_pressed) {
                printf("Button pressed\n");
            } else {
                printf("Button released\n");
            }

            was_pressed = is_pressed;
        }

        if (is_pressed) {
            led_set(true);
        } else {
            led_set(false);
        }

        vTaskDelay(pdMS_TO_TICKS(10));
    }
}


