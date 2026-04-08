#include "stm32f103xb.h"

int main (void){

RCC -> APB2ENR |= (1<<2);
RCC -> APB2ENR |= (1<<3);

for(int i = 0; i<=7; i++){

GPIOA -> CRL &= ~(0xf << i * 4);
GPIOA -> CRL |= (0x1 << i * 4);

}

GPIOB -> CRL &= ~(0xf << 0);
GPIOB -> CRL |= (0x1 << 0);

    while(1){
   int estadoB = GPIOB -> IDR;

   if (estadoB == 0){
    for(int i = 0; i<= 3; i++){

    GPIOA -> BSRR |= (1<< i);
    GPIOA -> BSRR |= (1<< (i+16));
    
    }
   }else{
   if (estadoB == 1){
    for(int i = 4; i <= 7; i++){

    GPIOA -> BSRR |= (1<< i);
    GPIOA -> BSRR |= (1<< (i+16));
    }
   }
    
    }
    return 0;
}