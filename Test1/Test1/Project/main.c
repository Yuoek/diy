#include<stm32f10x.h>

 void Delayms(uint32_t ms){
	u16 i;
	for(;ms>0;ms--){
		for(i=12000;i>0;i--);
	}
 }

void led_init(){
		GPIO_InitTypeDef GPIO_Initstruct;
		
		RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOE,ENABLE);
	
		GPIO_Initstruct.GPIO_Pin=GPIO_Pin_5;
		GPIO_Initstruct.GPIO_Mode=GPIO_Mode_Out_PP;
		GPIO_Initstruct.GPIO_Speed=GPIO_Speed_50MHz;
		GPIO_Init(GPIOE,&GPIO_Initstruct);
		
		GPIO_SetBits(GPIOE,GPIO_Pin_5);
}

int main(void){
	led_init();
	
	while(1){
		GPIO_ResetBits(GPIOE,GPIO_Pin_5);
		Delayms(500);
		GPIO_SetBits(GPIOE,GPIO_Pin_5);
		Delayms(500);
	}
}
