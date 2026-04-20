/* 
 * File:   ir_led.c
 * Author: ADMIN
 */
#include "ir_led.h"
#include "config.h"
void IR_LED_Init(void)
{
    IR_DIR = IN;   // IR sensor as input
    LED_DIR = OUT;  // LED as output

    LED = LOW;    // Initially OFF
}

void IR_LED_Task(void)
{
    if(IR_SENSOR == LOW)   // Object detected
    {
        LED = HIGH;        // Turn ON LED
    }
    else
    {
        LED = LOW;         // Turn OFF LED
    }
}