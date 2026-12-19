#pragma once

#ifndef BUTTON_H
#define BUTTON_H

#include <stdbool.h>
#include "driver/gpio.h"
#include "esp_err.h"

void button_init(void);
bool button_pressed(void);

#endif // BUTTON_H