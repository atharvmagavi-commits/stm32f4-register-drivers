/*
 * stm32f4_regs.h
 *
 *  Created on: 27-Dec-2026
 *      Author: athar
 */

#ifndef STM32F4_REGS_H_
#define STM32F4_REGS_H_

#include <stdint.h>
#include <stddef.h>

typedef struct {
    volatile uint32_t MODER;     /* 0x00 */
    volatile uint32_t OTYPER;    /* 0x04 */
    volatile uint32_t OSPEEDR;   /* 0x08 */
    volatile uint32_t PUPDR;     /* 0x0C */
    volatile uint32_t IDR;       /* 0x10 */
    volatile uint32_t ODR;       /* 0x14 */
    volatile uint32_t BSRR;      /* 0x18 */
    volatile uint32_t LCKR;      /* 0x1C */
    volatile uint32_t AFRL;      /* 0x20 */
    volatile uint32_t AFRH;      /* 0x24 */
} GPIO_TypeDef;

#define GPIOA_BASE  (0x40020000UL)
#define GPIOB_BASE  (GPIOA_BASE + 0x0400UL)
#define GPIOC_BASE  (GPIOA_BASE + 0x0800UL)
#define GPIOD_BASE  (GPIOA_BASE + 0x0C00UL)
#define RCC_BASE    (GPIOA_BASE + 0x3800UL)

#define GPIOA  ((GPIO_TypeDef *) GPIOA_BASE)
#define GPIOB  ((GPIO_TypeDef *) GPIOB_BASE)
#define GPIOC  ((GPIO_TypeDef *) GPIOC_BASE)
#define GPIOD  ((GPIO_TypeDef *) GPIOD_BASE)

_Static_assert(offsetof(GPIO_TypeDef, AFRH) == 0x24, "GPIO AFRH offset wrong");

#endif /* STM32F4_REGS_H_ */

