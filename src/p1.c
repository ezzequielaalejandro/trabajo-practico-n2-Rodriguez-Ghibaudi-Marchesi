#include "stm32f103xb.h"

int main(void){

RCC -> APB2ENR |= RCC_APB2ENR_IOPAEN | RCC_APB2ENR_IOPBEN ;

GPIOA -> CRL=0X44444444;
GPIOB -> CRL=0X11111111;
GPIOA -> CRH=0X44444444;
GPIOB -> CRH=0X11111111;

while(1){

uint16_t estadoPA = GPIOA -> IDR;
GPIOB -> BSRR = estadoPA;

}

return 0;
}