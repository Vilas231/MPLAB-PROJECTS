

#include <xc.h>
#include "config.h"


#define _XTAL_FREQ 20000000   

#define BUTTON PORTBbits.RB0
#define LED    PORTDbits.RD0

int led_state = 0;

void main()
{
    TRISB0 = 1;
    TRISD0 = 0;
    
    LED = 0;

    while(1)
    {
        if(BUTTON == 1)
        {
            __delay_ms(20);
            
            if(BUTTON == 1)
            {
                led_state = !led_state;
                
                LED = led_state;
                
                while(BUTTON == 1);
            }
        }
    }
}