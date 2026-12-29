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

typedef struct {
    volatile uint32_t CTRL;     /* 0x00 */
    volatile uint32_t LOAD;     /* 0x04 */
    volatile uint32_t VAL; /*0x08*/
    volatile uint32_t CALIB; /*0x0C*/
} SysTick_TypeDef;


 typedef struct {
     volatile uint32_t CR;            /* 0x00 */
     volatile uint32_t PLLCFGR;       /* 0x04 */
     volatile uint32_t CFGR;          /* 0x08 */
     volatile uint32_t CIR;           /* 0x0C */
     volatile uint32_t AHB1RSTR;      /* 0x10 */
     volatile uint32_t AHB2RSTR;      /* 0x14 */
     volatile uint32_t AHB3RSTR;      /* 0x18 */
     uint32_t RESERVED0;              /* 0x1C */
     volatile uint32_t APB1RSTR;      /* 0x20 */
     volatile uint32_t APB2RSTR;      /* 0x24 */
     uint32_t RESERVED1[2];           /* 0x28 */
     volatile uint32_t AHB1ENR;       /* 0x30 */
     volatile uint32_t AHB2ENR;       /* 0x34 */
     volatile uint32_t AHB3ENR;       /* 0x38 */
     uint32_t RESERVED2;              /* 0x3C */
     volatile uint32_t APB1ENR;       /* 0x40 */
     volatile uint32_t APB2ENR;       /* 0x44 */
     uint32_t RESERVED3[2];           /* 0x48 */
     volatile uint32_t AHB1LPENR;     /* 0x50 */
     volatile uint32_t AHB2LPENR;     /* 0x54 */
     volatile uint32_t AHB3LPENR;     /* 0x58 */
     uint32_t RESERVED4;              /* 0x5C */
     volatile uint32_t APB1LPENR;     /* 0x60 */
     volatile uint32_t APB2LPENR;     /* 0x64 */
     uint32_t RESERVED5[2];           /* 0x68 */
     volatile uint32_t BDCR;          /* 0x70 */
     volatile uint32_t CSR;           /* 0x74 */
     uint32_t RESERVED6[2];           /* 0x78 */
     volatile uint32_t SSCGR;         /* 0x80 */
     volatile uint32_t PLLI2SCFGR;    /* 0x84 */
 } RCC_TypeDef;

_Static_assert(offsetof(RCC_TypeDef, AHB1ENR)    == 0x30, "RCC AHB1ENR offset wrong");
_Static_assert(offsetof(RCC_TypeDef, APB2ENR)    == 0x44, "RCC APB2ENR offset wrong");
_Static_assert(offsetof(RCC_TypeDef, PLLI2SCFGR) == 0x84, "RCC PLLI2SCFGR offset wrong");
_Static_assert(offsetof(SysTick_TypeDef, VAL) == 0x08, "SysTick VAL offset wrong");

#define RCC  ((RCC_TypeDef *) RCC_BASE)
#define RCC_AHB1ENR_GPIODEN   (1UL << 3)
#define GPIO_MODER_MODE12_MASK (3UL << 24)
#define GPIO_MODER_MODE12_OUT  (1UL << 24)
#define GPIO_ODR_OD12 (1UL << 12)
#define SYSTICK_BASE (0xE000E010UL)
#define SYSTICK  ((SysTick_TypeDef *) SYSTICK_BASE)
#define SYSTICK_CTRL_ENABLE  (1UL<<0)
#define SYSTICK_CTRL_TICKINT  (1UL<<1)
#define SYSTICK_CTRL_CLKSOURCE  (1UL<<2)
#endif /* STM32F4_REGS_H_ */




