#ifndef LM35_H
#define LM35_H

#include <xc.h>

// Function Prototypes
void ADC_Init(void);
unsigned int ADC_Read(unsigned char channel);
float LM35_GetTemp(void);

#endif