#include "key.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

void key_init(void)
{
    gpio_config_t conf = {
        .pin_bit_mask = 1ULL << KEY_PIN,
        .mode = GPIO_MODE_INPUT,
        .pull_up_en = GPIO_PULLUP_ENABLE, // 内部上拉，默认高电平
        .pull_down_en = GPIO_PULLDOWN_DISABLE,
        .intr_type = GPIO_INTR_DISABLE
    };
    gpio_config(&conf);
}

uint8_t key_scan(void)
{
    if(gpio_get_level(KEY_PIN) == 0) // 低电平=按键按下
    {
        vTaskDelay(pdMS_TO_TICKS(20)); // 消抖延时
        if(gpio_get_level(KEY_PIN) == 0)
        {
            while(gpio_get_level(KEY_PIN)==0) vTaskDelay(pdMS_TO_TICKS(10)); // 等待松手
            vTaskDelay(pdMS_TO_TICKS(20));
            return 1;
        }
    }
    return 0;
}