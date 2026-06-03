#ifndef LED_H
#define LED_H

#include "driver/gpio.h"

// 定义LED引脚，ESP32常用GPIO2
#define LED_PIN GPIO_NUM_2
#define LED_TUN() gpio_set_level(LED_PIN, !gpio_get_level(LED_PIN)) // 电平翻转

void led_init(void);

#endif