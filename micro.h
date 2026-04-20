/* Microchip Technology Inc. and its subsidiaries.  You may use this software 
 * and any derivatives exclusively with Microchip products. 
 * 
 * THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS".  NO WARRANTIES, WHETHER 
 * EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY IMPLIED 
 * WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS FOR A 
 * PARTICULAR PURPOSE, OR ITS INTERACTION WITH MICROCHIP PRODUCTS, COMBINATION 
 * WITH ANY OTHER PRODUCTS, OR USE IN ANY APPLICATION. 
 *
 * IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
 * INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND 
 * WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP HAS 
 * BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE.  TO THE 
 * FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL CLAIMS 
 * IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT OF FEES, IF 
 * ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS SOFTWARE.
 *
 * MICROCHIP PROVIDES THIS SOFTWARE CONDITIONALLY UPON YOUR ACCEPTANCE OF THESE 
 * TERMS. 
 */

/* 
 * File:   
 * Author: 
 * Comments:
 * Revision history: 
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef MICRO_H
#define	MICRO_H

#include <stdint.h>


/* Data Types */
typedef uint8_t       u8_t;       /**< 8 bits unsigned. */
typedef uint16_t      u16_t;      /**< 16 bits unsigned. */
typedef uint32_t      u32_t;      /**< 32 bits unsigned. */
typedef int8_t        s8_t;       /**< 8 bits signed. */
typedef int16_t       s16_t;      /**< 16 bits signed. */
typedef int32_t       s32_t;      /**< 32 bits signed. */
typedef uint8_t       boolean;    /**< boolean is 8 bits unsigned.*/

#define INPUT 0x01
#define OUTPUT 0x00
									 
#ifndef FALSE                        
#define FALSE         	0U           /**< FALSE is Equivalent to 0u.*/
#endif                	               
									 
#ifndef TRUE          	               
#define TRUE          	1U           /**< TRUE is Equivalent to 1u.*/
#endif                	               
									
#ifndef LOW           	               
#define LOW           	0U           /**< LOW is Equivalent to 0u.*/
#endif                	               
#ifndef HIGH          	               
#define HIGH          	1U           /**< HIGH is Equivalent to 1u.*/
#endif                	               
									 
#ifndef STD_ON        	               
#define STD_ON  	  	1U           /**< STD_ON is Equivalent to 1u.*/  
#endif                	               
							 
#ifndef STD_OFF                      
#define STD_OFF 		0U           /**< STD_ON is Equivalent to 1u.*/ 
#endif                               
							
#ifndef HEX_ON					 			 
#define HEX_ON  		0x01         /**< HEX_ON is Equivalent to 0x01 */
#endif                              
							
#ifndef HEX_OFF                     
#define HEX_OFF         0x00         /**< HEX_OFF is Equivalent to 0x00 */
#endif

/* Utility Macros */
#define SET_BIT(p,n)    ((p) |= ((1ul) << (n)))   /**<Set the bit of variable.*/
#define CLR_BIT(p,n)    ((p) &= ~((1ul) << (n)))  /**<Clear the bit of variable.*/
#define CHECK_BIT(p,n)  ((p) & (1<<(n))) 
/**<Check Bit is Set or Not.*/
#endif	/* XC_HEADER_TEMPLATE_H */

