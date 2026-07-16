#include "stm32f405_rcc.h"

/**
 * @brief Enables the clock for a GPIO peripheral.
 *
 * @param GPIOx Pointer to the GPIO peripheral.
 */
void RCC_EnableGPIOClock(GPIO_TypeDef *GPIOx)
{
    if (GPIOx == GPIOA)
    {
        GPIOA_PCLK_EN();
    }
    else if (GPIOx == GPIOB)
    {
        GPIOB_PCLK_EN();
    }
    else if (GPIOx == GPIOC)
    {
        GPIOC_PCLK_EN();
    }
    else if (GPIOx == GPIOD)
    {
        GPIOD_PCLK_EN();
    }
    else if (GPIOx == GPIOE)
    {
        GPIOE_PCLK_EN();
    }
    else if (GPIOx == GPIOF)
    {
        GPIOF_PCLK_EN();
    }
    else if (GPIOx == GPIOG)
    {
        GPIOG_PCLK_EN();
    }
    else if (GPIOx == GPIOH)
    {
        GPIOH_PCLK_EN();
    }
}
