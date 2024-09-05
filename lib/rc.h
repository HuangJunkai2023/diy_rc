#include "gpio.h"

#define ADC_CHANNEL 7

#define KEY_R_L_PORT  GPIOB
#define KEY_R_L_PIN   GPIO_PIN_9
#define KEY_R_R_PORT  GPIOA
#define KEY_R_R_PIN   GPIO_PIN_8
#define KEY_R_U_PORT  GPIOB
#define KEY_R_U_PIN   GPIO_PIN_5
#define KEY_R_D_PORT  GPIOB
#define KEY_R_D_PIN   GPIO_PIN_8

#define KEY_L_L_PORT  GPIOB
#define KEY_L_L_PIN   GPIO_PIN_4
#define KEY_L_R_PORT  GPIOC
#define KEY_L_R_PIN   GPIO_PIN_13
#define KEY_L_U_PORT  GPIOC
#define KEY_L_U_PIN   GPIO_PIN_15
#define KEY_L_D_PORT  GPIOC
#define KEY_L_D_PIN   GPIO_PIN_14


#define KEY_L_1_PORT  GPIOA
#define KEY_L_1_PIN   GPIO_PIN_11
#define KEY_L_2_PORT  GPIOA
#define KEY_L_2_PIN   GPIO_PIN_9
#define KEY_R_1_PORT  GPIOB
#define KEY_R_1_PIN   GPIO_PIN_12
#define KEY_R_2_PORT  GPIOB
#define KEY_R_2_PIN   GPIO_PIN_14

#define SW_L_1_PORT   GPIOA
#define SW_L_1_PIN    GPIO_PIN_12
#define SW_L_2_PORT   GPIOA
#define SW_L_2_PIN    GPIO_PIN_10
#define SW_R_1_PORT   GPIOB
#define SW_R_1_PIN    GPIO_PIN_13
#define SW_R_2_PORT   GPIOB
#define SW_R_2_PIN    GPIO_PIN_15

void RC_init(void);
void RC_Pack(void);


