#include "lm35.h"

void ADC_Init(void)
{
    ADCON0 = 0x01;   // Enable ADC, select AN0
    ADCON1 = 0x0E;   // AN0 analog, rest digital
    ADCON2 = 0xA9;   // Right justified, Fosc/8
}

unsigned int ADC_Read(unsigned char channel)
{
    ADCON0 &= 0xC7;           // Clear channel bits
    ADCON0 |= (channel << 3); // Select channel

    __delay_ms(2);            // Acquisition time

    GO_nDONE = 1;
    while(GO_nDONE);

    return ((ADRESH << 8) + ADRESL);
}

float LM35_GetTemp(void)
{
    unsigned int adc_val;
    float temp;

    adc_val = ADC_Read(0); // AN0

    temp = (adc_val * 5.0 * 100.0) / 1023.0;

    return temp;
}