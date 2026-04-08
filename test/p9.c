#include "stm32f103xb.h"

int main (void){

RCC -> APB2ENR |= (1<<2);
RCC -> APB2ENR |= (1<<3);

GPIOA -> CRL=0111111111;
GPIOB -> CRL=0X44444444;
GPIOA -> CRH=0X11111111;
GPIOB -> CRH=0X44444444;

    while(1){
   
   uint16_t estadoB = GPIOB -> IDR;
    GPIOA -> BSRR = ~(estadoB & 0x23);
    
    }
    return 0;
}