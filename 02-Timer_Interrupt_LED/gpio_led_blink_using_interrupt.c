#include <stdint.h>

#include <stdbool.h>



#define DEBOUNCE_N 5

typedef struct {

    	   volatile uint32_t MODER;

    	   volatile uint32_t OTYPER;

    	   volatile uint32_t OSPEEDR;

    	   volatile uint32_t PUPDR;

    	   volatile uint32_t IDR;

    	   volatile uint32_t ODR;

    	   volatile uint32_t BSRR;

    	   volatile uint32_t LCKR;

    	   volatile uint32_t AFRL;

    	   volatile uint32_t AFRH;

       }GPIO_typedef;



       typedef struct {

           	   volatile uint32_t CR;

           	   volatile uint32_t PLLCFGR;

           	   volatile uint32_t CFGR;

           	   volatile uint32_t CIR;

           	   volatile uint32_t AHB1RSTR;

           	   volatile uint32_t AHB2RSTR;

           	   uint32_t RESERVED0[2];

           	   volatile uint32_t APB1RSTR;

           	   volatile uint32_t APB2RSTR;

           	uint32_t RESERVED1[2];

           	           	   volatile uint32_t AHB1ENR;

           	           	   volatile uint32_t AHB2ENR;

           	           	   uint32_t RESERVED2[2];

           	           	 volatile uint32_t APB1ENR;

           	           	 volatile uint32_t APB2ENR;

           	         	   uint32_t RESERVED3[2];

           	           	 volatile uint32_t AHB1LPENR;

           	           	 volatile uint32_t AHB2LPENR;

           	         	   uint32_t RESERVED4[2];

           	         	  volatile uint32_t APB1LPENR;

           	           	 volatile uint32_t APB2LPENR;

           	         	   uint32_t RESERVED5[2];

           	             	 volatile uint32_t BDCR;

           	           	 volatile uint32_t CSR;

           	       	   uint32_t RESERVED6[2];

           	           	 volatile uint32_t SSCGR;

           	           	 volatile uint32_t PLLI2SCFGR;

           	              }RCC_typedef;



         typedef struct{

        	 volatile uint32_t NVIC_ISER0;

        	 volatile uint32_t NVIC_ISER1;

        	 volatile uint32_t NVIC_ISER2;

        	 volatile uint32_t NVIC_ISER3;

        	 volatile uint32_t NVIC_ISER4;

        	 volatile uint32_t NVIC_ISER5;

        	 volatile uint32_t NVIC_ISER6;

        	 volatile uint32_t NVIC_ISER7;

        	 volatile uint32_t NVIC_ICER0;

        	 volatile uint32_t NVIC_ICER1;

        	 volatile uint32_t NVIC_ICER2;

        	 volatile uint32_t NVIC_ICER3;

        	 volatile uint32_t NVIC_ICER4;

        	 volatile uint32_t NVIC_ICER5;

        	 volatile uint32_t NVIC_ICER6;

        	 volatile uint32_t NVIC_ICER7;

        	 volatile uint32_t NVIC_ISPR0;

        	 volatile uint32_t NVIC_ISPR1;

        	 volatile uint32_t NVIC_ISPR2;

        	 volatile uint32_t NVIC_ISPR3;

        	 volatile uint32_t NVIC_ISPR4;

        	 volatile uint32_t NVIC_ISPR5;

        	 volatile uint32_t NVIC_ISPR6;

        	 volatile uint32_t NVIC_ISPR7;

        	 volatile uint32_t NVIC_ICPR0;

        	 volatile uint32_t NVIC_ICPR1;

        	 volatile uint32_t NVIC_ICPR2;

        	 volatile uint32_t NVIC_ICPR3;

        	 volatile uint32_t NVIC_ICPR4;

        	 volatile uint32_t NVIC_ICPR5;

        	 volatile uint32_t NVIC_ICPR6;

        	 volatile uint32_t NVIC_ICPR7;

        	 volatile uint32_t NVIC_IABR0;

        	 volatile uint32_t NVIC_IABR1;

        	 volatile uint32_t NVIC_IABR2;

        	 volatile uint32_t NVIC_IABR3;

        	 volatile uint32_t NVIC_IABR4;

        	 volatile uint32_t NVIC_IABR5;

        	 volatile uint32_t NVIC_IABR6;

        	 volatile uint32_t NVIC_IABR7;

        	 volatile uint32_t NVIC_IPR0;

        	 volatile uint32_t NVIC_IPR1;

        	 volatile uint32_t NVIC_IPR2;

        	 volatile uint32_t NVIC_IPR3;

        	 volatile uint32_t NVIC_IPR4;

        	 volatile uint32_t NVIC_IPR5;

        	 volatile uint32_t NVIC_IPR6;

        	 volatile uint32_t NVIC_IPR7;

        	 volatile uint32_t NVIC_IPR8;

        	 volatile uint32_t NVIC_IPR9;

        	 volatile uint32_t NVIC_IPR10;

        	 volatile uint32_t NVIC_IPR11;

        	 volatile uint32_t NVIC_IPR12;

        	 volatile uint32_t NVIC_IPR13;

        	 volatile uint32_t NVIC_IPR14;

        	 volatile uint32_t NVIC_IPR15;

        	 volatile uint32_t NVIC_IPR16;

        	 volatile uint32_t NVIC_IPR17;

        	 volatile uint32_t NVIC_IPR18;

        	 volatile uint32_t NVIC_IPR19;

        	 volatile uint32_t NVIC_IPR20;

        	 volatile uint32_t NVIC_IPR21;

        	 volatile uint32_t NVIC_IPR22;

        	 volatile uint32_t NVIC_IPR23;

        	 volatile uint32_t NVIC_IPR24;

        	 volatile uint32_t NVIC_IPR25;

        	 volatile uint32_t NVIC_IPR26;

        	 volatile uint32_t NVIC_IPR27;

        	 volatile uint32_t NVIC_IPR28;

        	 volatile uint32_t NVIC_IPR29;

        	 volatile uint32_t NVIC_IPR30;

        	 volatile uint32_t NVIC_IPR31;

        	 volatile uint32_t NVIC_IPR32;

        	 volatile uint32_t NVIC_IPR33;

        	 volatile uint32_t NVIC_IPR34;

        	 volatile uint32_t NVIC_IPR35;

        	 volatile uint32_t NVIC_IPR36;

        	 volatile uint32_t NVIC_IPR37;

        	 volatile uint32_t NVIC_IPR38;

        	 volatile uint32_t NVIC_IPR39;

        	 volatile uint32_t NVIC_IPR40;

        	 volatile uint32_t NVIC_IPR41;

        	 volatile uint32_t NVIC_IPR42;

        	 volatile uint32_t NVIC_IPR43;

        	 volatile uint32_t NVIC_IPR44;

        	 volatile uint32_t NVIC_IPR45;

        	 volatile uint32_t NVIC_IPR46;

        	 volatile uint32_t NVIC_IPR47;

        	 volatile uint32_t NVIC_IPR48;

        	 volatile uint32_t NVIC_IPR49;

        	 volatile uint32_t NVIC_IPR50;

        	 volatile uint32_t NVIC_IPR51;

        	 volatile uint32_t NVIC_IPR52;

        	 volatile uint32_t NVIC_IPR53;

        	 volatile uint32_t NVIC_IPR54;

        	 volatile uint32_t NVIC_IPR55;

        	 volatile uint32_t NVIC_IPR56;

        	 volatile uint32_t NVIC_IPR57;

        	 volatile uint32_t NVIC_IPR58;

        	 volatile uint32_t NVIC_IPR59;

         }NVIC_Typedef;



         typedef struct{

        	 volatile uint32_t IMR;

        	 volatile uint32_t EMR;

        	 volatile uint32_t RTSR;

        	 volatile uint32_t FTSR;

        	 volatile uint32_t SWIER;

        	 volatile uint32_t PR;

         }EXTI_Typedef;



         typedef struct{

        	 volatile uint32_t MEMRM;

        	 volatile uint32_t PMC;

        	 volatile uint32_t EXTICR1;

        	 volatile uint32_t EXTICR2;

        	 volatile uint32_t EXTICR3;

        	 volatile uint32_t EXTICR4;

        	 volatile uint32_t CMPCR;

         }SYSCFG_Typedef;



           	           volatile RCC_typedef *RCC= (volatile RCC_typedef *)0x40023800;

           	           volatile GPIO_typedef *GPIOA= (volatile GPIO_typedef *)0x40020000;

           	           volatile GPIO_typedef *GPIOC= (volatile GPIO_typedef *)0x40020800;

           	           volatile NVIC_Typedef *NVIC= (volatile NVIC_Typedef *)0xe000e100;

                       volatile EXTI_Typedef * EXTI= (volatile EXTI_Typedef *)0x40013c00;

                       volatile SYSCFG_Typedef * SYSCFG = (volatile SYSCFG_Typedef *)0x40013800;



           	          void EXTI15_10_IRQHandler(void){



           	        	 if((EXTI->PR & (1U<<13))){



           	        	          GPIOA->ODR ^=(1U<<5);

           	        	   EXTI->PR = (1U<<13);//PENDING REGISTER IS CLEARED

           	        	            	        	 }

           	          }



int main(void)

{





    RCC->AHB1ENR |= (0b11<<0);//ENABLE GPIO CLOCK FOR LED

    RCC->AHB1ENR |= (0b11<<2);//ENABLE GPIO CLOCK FOR BUTTON

    RCC->APB2ENR |= (0b11<<14);//SYSCFG CLOCK ENABLE



   GPIOA->MODER &= ~(0b11<<10);

   GPIOA->MODER |= (0b01<<10); // PA5 OUTPUT MODE



   GPIOC->MODER &= ~(1U<<26);

   GPIOC->MODER |= (0b00<<26);//PC13 INPUT MODE



   GPIOC->PUPDR &= ~(0b11<<26);

   GPIOC->PUPDR |= (0b01<<26);//PULL-UP RESISTOR ON



   EXTI->IMR |= (1U<<13); // FOR INTERRUPT GENERATION

   EXTI->PR = (1U<<13);//PENDING REGISTER IS SET

   EXTI->FTSR |= (1U<<13);// IF YOU CONFIGURE EXTI FOR A FALLING EDGE, YOUR INTERRUPT FIRES THE EXACT MILLISECOND YOUR FINGER PRESSES DOWN ON THE BUTTON

   EXTI->RTSR |= (1U<<13);

   SYSCFG->EXTICR4 &= ~(1U<<4);

   SYSCFG->EXTICR4 |= (0b10<<4);



   NVIC->NVIC_ISER1 |= (1U<<8); // FOR INTERRUPT HANDLING



            while(1){}//FOR CONSTANTLY WORKING OF CPU BECAUSE IF MAIN RETURNS FROM LAST '}' THEN CPU WILL CRASH OR RESTART

}

