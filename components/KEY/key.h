#ifndef KEY_H
#define KEY_H

#include "driver/gpio.h"
#include <stdint.h>

#define KEY_PIN GPIO_NUM_0

void key_init(void);
uint8_t key_scan(void); // 返回1：按键按下，0：无按键

#endif