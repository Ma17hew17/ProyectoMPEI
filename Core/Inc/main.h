/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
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

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define Servo_PWM_FRONTAL_Pin GPIO_PIN_0
#define Servo_PWM_FRONTAL_GPIO_Port GPIOA
#define Distancia_US_TRIG_Pin GPIO_PIN_1
#define Distancia_US_TRIG_GPIO_Port GPIOA
#define Energia_ADC_ICONS_Pin GPIO_PIN_2
#define Energia_ADC_ICONS_GPIO_Port GPIOA
#define Energia_ADC_VBAT_Pin GPIO_PIN_3
#define Energia_ADC_VBAT_GPIO_Port GPIOA
#define Distancia_Sharp_ADC_Pin GPIO_PIN_4
#define Distancia_Sharp_ADC_GPIO_Port GPIOA
#define Motores_PWM_IZQ_Pin GPIO_PIN_6
#define Motores_PWM_IZQ_GPIO_Port GPIOA
#define Motores_PWM_DER_Pin GPIO_PIN_7
#define Motores_PWM_DER_GPIO_Port GPIOA
#define Motores_DIR_IZQ1_Pin GPIO_PIN_12
#define Motores_DIR_IZQ1_GPIO_Port GPIOB
#define Motores_DIR_DER1_Pin GPIO_PIN_14
#define Motores_DIR_DER1_GPIO_Port GPIOB
#define Motores_DIR_DER2_Pin GPIO_PIN_15
#define Motores_DIR_DER2_GPIO_Port GPIOB
#define Comms_ESP_TX_Pin GPIO_PIN_9
#define Comms_ESP_TX_GPIO_Port GPIOA
#define Comms_ESP_RX_Pin GPIO_PIN_10
#define Comms_ESP_RX_GPIO_Port GPIOA
#define Distancia_US_ECHO_Pin GPIO_PIN_8
#define Distancia_US_ECHO_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
