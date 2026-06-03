#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
#include "driver/gpio.h"
#include "led.h"
#include "key.h"

void app_main(void)
{
    uint8_t key;
    led_init();
    key_init();

    while (1)
    {
        key = key_scan();
        if(key == 1)
        {
            printf("Hello World!\n"); // 按键输出HelloWorld
            LED_TUN(); // LED电平翻转（亮灭切换）
        }
        vTaskDelay(pdMS_TO_TICKS(10));
    }
}