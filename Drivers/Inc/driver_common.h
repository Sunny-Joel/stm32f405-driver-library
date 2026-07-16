/**
 ******************************************************************************
 * @file    stm32f405_rcc.h
 * @brief   Reset and Clock Control (RCC) Driver Interface
 *
 * @author  Sunny Joel
 *
 * @details
 * This file contains APIs and macros for enabling and disabling peripheral
 * clocks on the STM32F405.
 ******************************************************************************
 */

#ifndef STM32F405_RCC_H
#define STM32F405_RCC_H

#include "stm32f405xx.h" // provides RCC, GPIOA, GPIO_TypeDef, Register layouts, Peripherals base address, Interrupt number etc.

/*===========================================================
                GPIO Peripheral Clock Macros
===========================================================*/

#define GPIOA_PCLK_EN()    (RCC->AHB1ENR |= (1U << 0)) //The parentheses help ensure the macro behaves as a single expression and avoid precedence surprises.
#define GPIOB_PCLK_EN()    (RCC->AHB1ENR |= (1U << 1))
#define GPIOC_PCLK_EN()    (RCC->AHB1ENR |= (1U << 2))
#define GPIOD_PCLK_EN()    (RCC->AHB1ENR |= (1U << 3))
#define GPIOE_PCLK_EN()    (RCC->AHB1ENR |= (1U << 4))
#define GPIOF_PCLK_EN()    (RCC->AHB1ENR |= (1U << 5))
#define GPIOG_PCLK_EN()    (RCC->AHB1ENR |= (1U << 6))
#define GPIOH_PCLK_EN()    (RCC->AHB1ENR |= (1U << 7))

/*===========================================================
                    Function Prototypes
===========================================================*/

void RCC_EnableGPIOClock(GPIO_TypeDef *GPIOx);

#endif /* STM32F405_RCC_H */
