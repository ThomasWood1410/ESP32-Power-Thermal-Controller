#include "led_driver.h"

#include "driver/gpio.h"
#include "esp_err.h"

static const gpio_num_t led_pin = GPIO_NUM_5;


void led_init(void)
{
    ESP_ERROR_CHECK(gpio_reset_pin(led_pin));
    ESP_ERROR_CHECK(gpio_set_direction(led_pin, GPIO_MODE_OUTPUT));
}

void led_set(bool on)
{
    ESP_ERROR_CHECK(gpio_set_level(led_pin, on ? 1 : 0));
}


