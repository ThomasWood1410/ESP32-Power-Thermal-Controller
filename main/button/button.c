#include "button.h"

#include "driver/gpio.h"
#include "esp_err.h"


static const gpio_num_t button_pin = GPIO_NUM_23;


void button_init(void) {
    // Reset pin 
    ESP_ERROR_CHECK(gpio_reset_pin(button_pin));
    // Setup the button as input
    ESP_ERROR_CHECK(gpio_set_direction(button_pin, GPIO_MODE_INPUT));
    // Enable internal pull-up
    ESP_ERROR_CHECK(gpio_set_pull_mode(button_pin, GPIO_PULLUP_ONLY));
}



bool button_pressed(void) {
    return gpio_get_level(button_pin) == 0;
}