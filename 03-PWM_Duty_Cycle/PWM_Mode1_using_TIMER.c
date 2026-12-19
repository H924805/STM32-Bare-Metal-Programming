#include <stdint.h>

#include <stdbool.h>



 // #define PSC (*((volatile uint32_t*)0x40000028))

 // #define ARR (*((volatile uint32_t*)0x4000002c))

#define AHB1ENR (*((volatile uint32_t*)0x40023830))

#define APB1ENR (*((volatile uint32_t*)0x40023840))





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

       }GPIO_Typedef;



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

                    	 volatile uint32_t CR1;

                    	 volatile uint32_t CR2;

                    	 volatile uint32_t SMCR;

                    	 volatile uint32_t DIER;

                    	 volatile uint32_t SR;

                    	 volatile uint32_t EGR;

                    	 volatile uint32_t CCMR1;

                    	// volatile uint32_t CCMR1_Input;

                    	// volatile uint32_t CCMR2_Iutput;

                    	 volatile uint32_t CCMR2;

                    	 volatile uint32_t CCER;

                    	 volatile uint32_t CNT;

                    	 volatile uint32_t PSC;

                    	 volatile uint32_t ARR;

                    	 volatile uint32_t CCR1;

                    	 volatile uint32_t CCR2;

                    	 volatile uint32_t CCR3;

                    	 volatile uint32_t CCR4;

                    	 volatile uint32_t DCR;

                    	 volatile uint32_t DMAR;

                    	 volatile uint32_t OR;

                     }TIM2_Typedef;



           	          // volatile NVIC_Typedef *NVIC= (volatile NVIC_Typedef *)0xe000e100;

           	           volatile TIM2_Typedef *TIM2 = (volatile TIM2_Typedef *)0x40000000;

           	           volatile GPIO_Typedef *GPIOA = (volatile GPIO_Typedef *)0x40020000;

           	          // volatile GPIO_Typedef *GPIOC = (volatile GPIO_Typedef *)0x40020800;



           	          // volatile uint32_t stable= (1U<<13);

           	          // volatile uint32_t count=0;



           	        // Interrupt Service Routine for TIM2 Update Event

           	           

           	         /* void TIM2_IRQHandler(void){

           	        	volatile uint32_t current= GPIOC->IDR &= (1U<<13);



           	        	  if(TIM2->SR & (1U<<0)){

           	        	      if(stable==current){

           	        	    	  count=0;

           	        	      }else{

           	        	    	  count++;

           	        	         if(count >= 5){

           	        	        	 stable=current;

           	        	        	 count=0;

           	        	         }

           	        	          GPIOA->ODR ^=(1U<<5);

           	        	      }

           	          }

           	        	  TIM2->SR |= (1U<<0);

           	          }

           	            */



int main(void)

{

	       APB1ENR |= (1U<<0); // TIM2'S CLOCK IS SET BECAUSE WITHOUT TIMER CLOCK THE TIMER WILL NOT COUNT NO MATTER THE PSC,ARR,NVIC ETC

	       AHB1ENR |= (1U<<0);// GPIOA's CLOCK IS SET

	       AHB1ENR |= (1U<<2);// GPIOC's CLOCK IS SET



	       // Configure Pin PA5 as Digital Output

	       GPIOA->MODER &= ~(0b11<<10);

	       GPIOA->MODER |= (0b10<<10);// Alternate Function Mode

	       GPIOA->AFRL &= ~(0b1111<<20);

	       GPIOA->AFRL |= (0b0001<<20); // selecting AF1



	       //Configure Pin PC13 as Digital Input

	      // GPIOC->MODER &= ~(0b11<<26);

	      // GPIOC->MODER |= (0b00<<26);



	       //ENABLE PULL-UP RESISTOR FOR INPUT PIN PC13

	      // GPIOC->PUPDR &= ~(0b11<<26);

	      // GPIOC->PUPDR |= (0b01<<26);





	       TIM2->SMCR &= ~(7U<<000);// THE CLOCK SOURCE IS INTERNAL CLOCK

	       TIM2->PSC = 14999;// Frequency Prescaler

	       TIM2->ARR = 999; // Auto-Reload value (determines period)

	       TIM2->EGR |= (1U<<0);//UG bit is set

	       TIM2->CR1 |= (1U<<7);//ARPE IS SET



           TIM2->CCMR1 |= (1U<<3);//enabling the pre-load register by setting the OC1PE bit

           TIM2->CCMR1 &= ~(3U << 0);   // CC1S = 00 (enable output compare mode)



           TIM2->CCMR1 &= ~(0b111<<4);

           TIM2->CCMR1 |= (0b110<<4);  //PWM MODE 1 IS SET by writing OC1M bit to 110



           TIM2->CCR1 = 500;

       TIM2->CCER |= (1U<<0);//To enable appropriate timer channel by setting CC1E bit , here the appropriate channel is timer 2 channel 1

       //TIM2->CCER |= (1U<<1);// CC1PE is set



           TIM2->CR1 &= ~(1U<<4);// DIR IS '0' SO NOW COUNTER IS UPCOUNTING

           TIM2->CR1 |= (1U<<2);//URS IS SET SO NOW WHEN CNT OVERFLOWS(FOR UPCOUNTING) THEN THE UPDATE/EVENT WILL BE GENERATED

           TIM2->CR1 &= ~(1U<<1);// UDIS IS '0' SO NOW THE UPDATE EVENT CAN BE GENERATED



           //Configure Interrupt Controller (NVIC)

          // TIM2->DIER |= (1U<<1);// ENABLE TIM2 UPDATE INTERRUPT GENERATION

          // NVIC->NVIC_ISER0 |= (1U<<28);//Enable IRQ 28 (TIM2 global interrupt) in NVIC FOR INTERRUPT HANDLING AS TIMER IS ALSO AN INTERNAL INTERRUPT



           TIM2->CR1 |= (1U<<0); // CEN IS SET SO NOW THE CNT CAN INCREMENT AND START TO COUNT AND AS CNT STARTS INCREMENT OUR TIMER STARTS OTHERWISE IT WOULD STAY CNT=0 EVEN AFTER PSC AND ARR ARE CONFIGURED



            while(1){} //FOR CONSTANTLY WORKING OF CPU BECAUSE IF MAIN RETURNS FROM LAST '}' THEN CPU WILL CRASH OR RESTART

}

