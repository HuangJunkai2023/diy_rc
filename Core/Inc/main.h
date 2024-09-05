/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2024 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f1xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define KEY_L_R_Pin GPIO_PIN_13
#define KEY_L_R_GPIO_Port GPIOC
#define KEY_L_D_Pin GPIO_PIN_14
#define KEY_L_D_GPIO_Port GPIOC
#define KEY_L_U_Pin GPIO_PIN_15
#define KEY_L_U_GPIO_Port GPIOC
#define KNOB_L_Pin GPIO_PIN_0
#define KNOB_L_GPIO_Port GPIOA
#define KNOB_R_Pin GPIO_PIN_1
#define KNOB_R_GPIO_Port GPIOA
#define IRQ_Pin GPIO_PIN_1
#define IRQ_GPIO_Port GPIOB
#define KEY_R_1_Pin GPIO_PIN_12
#define KEY_R_1_GPIO_Port GPIOB
#define SW_R_1_Pin GPIO_PIN_13
#define SW_R_1_GPIO_Port GPIOB
#define KEY_R_2_Pin GPIO_PIN_14
#define KEY_R_2_GPIO_Port GPIOB
#define SW_R_2_Pin GPIO_PIN_15
#define SW_R_2_GPIO_Port GPIOB
#define KEY_R_R_Pin GPIO_PIN_8
#define KEY_R_R_GPIO_Port GPIOA
#define KEY_L_2_Pin GPIO_PIN_9
#define KEY_L_2_GPIO_Port GPIOA
#define SW_L_2_Pin GPIO_PIN_10
#define SW_L_2_GPIO_Port GPIOA
#define KEY_L_1_Pin GPIO_PIN_11
#define KEY_L_1_GPIO_Port GPIOA
#define SW_L_1_Pin GPIO_PIN_12
#define SW_L_1_GPIO_Port GPIOA
#define NRF_CE_Pin GPIO_PIN_15
#define NRF_CE_GPIO_Port GPIOA
#define NRF_CSN_Pin GPIO_PIN_3
#define NRF_CSN_GPIO_Port GPIOB
#define KEY_L_L_Pin GPIO_PIN_4
#define KEY_L_L_GPIO_Port GPIOB
#define KEY_R_U_Pin GPIO_PIN_5
#define KEY_R_U_GPIO_Port GPIOB
#define KEY_R_D_Pin GPIO_PIN_8
#define KEY_R_D_GPIO_Port GPIOB
#define KEY_R_L_Pin GPIO_PIN_9
#define KEY_R_L_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
