#include "stm32f103xb.h"

int main (void){

int estb [3];

RCC -> APB2ENR |= (1<<2);
RCC -> APB2ENR |= (1<<3);

for(int i = 0; i<=7; i++){

GPIOA -> CRL &= ~(0xf << i * 4);
GPIOA -> CRL |= (0x1 << i * 4);


}

for(int i = 0; i<=3; i++){

GPIOB -> CRL &= ~(0xf << i * 4);
GPIOB -> CRL |= (0x1 << i * 4);

}

while(1){

for(int i = 0; i <= 3; i++){
    estb [i] = GPIOB -> IDR & (1 << i);
}

if(estb [0] == 1){
    GPIOA -> BSRR |= (1<< 0) | (1<< 1);
    GPIOA -> BSRR |= (1<< (0+16)) | (1<< (1+16));
}else{
    if(estb[1] == 1){
        GPIOA -> BSRR |= (1<< 2) | (1<< 3);
    GPIOA -> BSRR |= (1<< (2+16)) | (1<< (3+16));
    }else{
        if(estb[2] == 1){
        GPIOA -> BSRR |= (1<< 4) | (1<< 5);
    GPIOA -> BSRR |= (1<< (4+16)) | (1<< (5+16));
    }else{
        if(estb[3] == 1){
        GPIOA -> BSRR |= (1<< 6) | (1<< 7);
    GPIOA -> BSRR |= (1<< (6+16)) | (1<< (7+16));
    }
    }
    }
}
}
return 0;
}