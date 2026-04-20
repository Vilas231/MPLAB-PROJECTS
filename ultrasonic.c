#include "ultrasonic.h"

#define _XTAL_FREQ 20000000

void Ultrasonic_Init(void)
{
    TRIG_DIR = OUT; 
    ECHO_DIR = IN; 
    LED_DIR  = OUT; 

    TRIG = LOW;
    LED  = LOW;
}

unsigned int Ultrasonic_ReadDistance(void)
{
    unsigned int time = 0;

    // Send 10us trigger pulse
    TRIG = HIGH;
    __delay_us(10);
    TRIG = LOW;

    // Wait for echo HIGH
    while(ECHO == LOW);

    // Measure HIGH time
    while(ECHO == HIGH)
    {
        __delay_us(1);
        time++;
    }

    // Convert to distance (cm)
    return (time / 58);  // standard formula
}

void Ultrasonic_Task(void)
{
    unsigned int distance;

    distance = Ultrasonic_ReadDistance();

    if(distance < 20)   // Object detected within 20 cm
    {
        LED = HIGH;
        __delay_ms(200);
        LED = LOW;
        __delay_ms(200);
    }
    else
    {
        LED = LOW;
    }
}