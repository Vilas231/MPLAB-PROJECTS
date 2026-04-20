/* 
 * File:   main.c
 * Author: ADMIN
 *
 * Created on 30 March, 2026, 11:34 AM
 */

#include <stdio.h>
#include <stdlib.h>

#include "config.h"
#include "interface_selecter.h"
#include "keypress.h"
#include "micro.h"
#include "LCD_16x2.h"
#include "seg7.h"
#include "ir_led.h"
#include "lm35.h"
#include "ultrasonic.h"
void main()
{
#if(BLINK_LED_INTERFACE_ENABLE== STD_ON)
    KEYPRESS_LED_DIR=OUTPUT;
    while(TRUE)
    {
        KEYPRESS_LED=HIGH;
        __delay_ms(100);
        KEYPRESS_LED=LOW;
         __delay_ms(100);
    }
    
#endif
   
    #if (KEYPRESS_LED_INTERFACE_ENABLE == STD_ON)

/* Set the Pin Directions*/
KEYPRESS_LED_DIR = OUTPUT;  /* Set PORTD Pin 0 as output for LED */
KEYPRESS_KEY_DIR = INPUT;   /* Set PORTB Pin 0 as input for KEYPRESS */

KEYPRESS_LED = STD_OFF;     /* Initialize the output/LED */

while (TRUE) /* Run Continuously */ 
{
    if (STD_ON == KEYPRESS_KEY)
    {
        KEYPRESS_LED = STD_ON;
    }
    else
    {
        KEYPRESS_LED = STD_OFF;
    }
}

#endif


#if (LED_TOGGLE_KEYPRESS_DEBOUNCE_ENABLE == STD_ON)

/* Set the Pin Directions*/
KEYPRESS_LED_DIR = OUTPUT;   /* Set PORTD Pin 0 as output for LED */
KEYPRESS_KEY_DIR = INPUT;    /* Set PORTB Pin 0 as input for KEYPRESS */

int LED_STATE = STD_OFF;      /* Initialize the LED */
int LED=0;
while (TRUE) 
{
    if (KEYPRESS_KEY==STD_ON)   /* Button Press Detected */
    {
        __delay_ms(20);           /* Debounce Delay */

        if (KEYPRESS_KEY==STD_ON)  /* Confirm Press Again */
        {
             LED_STATE = !LED_STATE ;    /* Toggle LED */
             LED=LED_STATE;

            while (KEYPRESS_KEY==STD_ON); /* Wait until button release */
        }
    }
}

#endif



#if (LCD_16x2  == STD_ON)
// Initialize LCD
    LCD_Init();

    // Clear display
    LCD_Clear();

    // Print "hello" on 1st row
    LCD_SetCursor(1, 1);
    LCD_WriteText("hello");

    // Print "hello duxes" on 2nd row
    LCD_SetCursor(2, 1);
    LCD_WriteText("hello duxes");

    while(1)
    {
        // Infinite loop (do nothing)
    }
#endif
    
 #if (seg7_disp == STD_ON)
 SEG7_Init();

    while(1)
    {
        // Display 123 continuously
        SEG7_DisplayNumber(123);
    }
 
#endif
    
#if (l298_MD == STD_ON)
 
 MOTOR_Init();

    while(1)
    {
        MOTOR_Forward();
        __delay_ms(3000);

        MOTOR_Stop();
        __delay_ms(1000);

        MOTOR_Reverse();
        __delay_ms(3000);

        MOTOR_Stop();
        __delay_ms(1000);
    }
     
#endif
 
 #if (IR_sen== STD_ON)
 IR_LED_Init();

    while(1)
    {
        IR_LED_Task();   // Continuously check sensor
    }
#endif
 
  #if (LM35== STD_ON)
 char buffer[16];
    float temperature;

    LCD_Init();
    LCD_Clear();
    ADC_Init();

    while(1)
    {
        temperature = LM35_GetTemp();

        LCD_SetCursor(1,1);
        LCD_WriteText("Temp:");

        sprintf(buffer, "%.2f C", temperature);

        LCD_SetCursor(2,1);
        LCD_WriteText(buffer);

        __delay_ms(500);
    }
#endif
    
    
  #if (ultrasonic== STD_ON)
  Ultrasonic_Init();

    while(1)
    {
        Ultrasonic_Task();
    }
#endif
    
    
}



