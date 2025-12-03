#ifndef MAIN_H_
#define MAIN_H_

#define MOSI_HIGH() GPIOC->BSRR = GPIO_BSRR_BS1
#define MOSI_LOW() GPIOC->BSRR = GPIO_BSRR_BR1

#define CS_HIGH() GPIOC->BSRR = GPIO_BSRR_BS2
#define CS_LOW() GPIOC->BSRR = GPIO_BSRR_BR2

#endif /* MAIN_H_ */
