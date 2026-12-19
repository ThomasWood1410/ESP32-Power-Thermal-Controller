#pragma once  // Prevents the header file from being included multiple times


#ifndef LED_H
#define LED_H

#include <stdbool.h>
#include "driver/gpio.h"
#include "esp_err.h"

void led_init(void);
void led_set(bool on);


#endif