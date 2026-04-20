

#include "l298.h"

void MOTOR_Init(void)
{
    IN1_DIR = OUT;
    IN2_DIR = OUT;
    ENA_DIR = OUT;

    IN1 = OUT;
    IN2 = OUT;
    ENA = 1;   // Enable motor
}

void MOTOR_Forward(void)
{
    IN1 = IN;
    IN2 = OUT;
}

void MOTOR_Reverse(void)
{
    IN1 = OUT;
    IN2 = IN;
}

void MOTOR_Stop(void)
{
    IN1 = OUT;
    IN2 = OUT;
}