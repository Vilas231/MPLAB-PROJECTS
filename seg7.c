/* 
 * File:   seg7.c
 * Author: ADMIN
 *
 * Created on 3 April, 2026, 11:14 AM
 */
#include <xc.h>
#include <stdio.h>
#include <stdlib.h>
#include "seg7.h"
#include "config.h"
// 0?9 segment codes (Common Cathode)
const unsigned char seg_code[10] = {
    0x3F, // 0
    0x06, // 1
    0x5B, // 2
    0x4F, // 3
    0x66, // 4
    0x6D, // 5
    0x7D, // 6
    0x07, // 7
    0x7F, // 8
    0x6F  // 9
};

void SEG7_Init(void)
{
    SEG_DIR = 0x00; // Output

    DIGIT1_DIR = 0;
    DIGIT2_DIR = 0;
    DIGIT3_DIR = 0;
}

void SEG7_DisplayNumber(unsigned int num)
{
    unsigned char d1, d2, d3;

    d1 = num / 100;
    d2 = (num / 10) % 10;
    d3 = num % 10;

    // Digit 1
    DIGIT1 = 1; DIGIT2 = 0; DIGIT3 = 0;
    SEG_PORT = seg_code[d1];
    __delay_ms(5);

    // Digit 2
    DIGIT1 = 0; DIGIT2 = 1; DIGIT3 = 0;
    SEG_PORT = seg_code[d2];
    __delay_ms(5);

    // Digit 3
    DIGIT1 = 0; DIGIT2 = 0; DIGIT3 = 1;
    SEG_PORT = seg_code[d3];
    __delay_ms(5);
}

