#ifndef ULTRASONIC_H
#define ULTRASONIC_H

#include <xc.h>


#define HIGH 1
#define LOW  0
#define OUT  0
#define IN   1

// Pin Definitions
#define TRIG LATCbits.LATC0
#define ECHO PORTCbits.RC1
#define LED  LATBbits.LATB0

// Direction
#define TRIG_DIR TRISCbits.TRISC0
#define ECHO_DIR TRISCbits.TRISC1
#define LED_DIR  TRISBbits.TRISB0

// Function Prototypes
void Ultrasonic_Init(void);
unsigned int Ultrasonic_ReadDistance(void);
void Ultrasonic_Task(void);

#endif