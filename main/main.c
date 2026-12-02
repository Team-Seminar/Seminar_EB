#include <stdio.h>
#include <string.h>              // strcmp()

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"       // vTaskDelay()

#include "lcd.h"
#include "keypad.h"   
#include "led.h"

void app_main (void)
{
    char PASSWORD[5] = { '1', '2', '3', '4', '\0'};

    char input_pw[5];
    
    char trash;
    
    lcd_init();
    keypad_init();
    led_init();
    while(1) {
    
        led_off();
        input_password(input_pw);
        lcd_clear();

        if (strcmp(input_pw, PASSWORD) == 0) {
            led_green_on();
            lcd_set(4, 0);
            lcd_print("Success!");
        }
        else {
            led_red_on();
            lcd_set(5, 0);
            lcd_print("Fail..");
        }

    vTaskDelay(pdMS_TO_TICKS(500));
    trash = keypad_key();
    }
}
