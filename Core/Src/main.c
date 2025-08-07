/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include <math.h>
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/

/* USER CODE BEGIN PV */
unsigned int FUZZY_SLOPE[168];

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
/* USER CODE BEGIN PFP */
float FUZZY_FUNCTION_FLOAT(float fuzzy_speed, float fuzzy_mass);
float fuzzy_min_f(float a, float b);
float fuzzy_max_f(float a, float b);
float fuzzy_trian_f(float a, float m, float b, float x);
float fuzzy_trap1_f(float a, float m, float b, float x);
float fuzzy_trap2_f(float a, float m, float b, float x);
/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  /* USER CODE BEGIN 2 */

  // Variável 'a' para o loop e para receber o resultado da função fuzzy
  unsigned int a = 0;

  // Forma o vetor FUZZY_SLOPE, exatamente como no código original.
  // Esta é a otimização de "rampa" para acelerar os cálculos de pertinência.
  for (a = 0; a <= 167; a++)
  {
    FUZZY_SLOPE[a] = 6 * a;
  }

  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {

    /* USER CODE END WHILE */

	    /* USER CODE BEGIN 3 */
	   HAL_Delay(250);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao1 - FUZZY_SPEED = 140.0 (140 km/h) e FUZZY_MASS = 1.4 (1.4 ton)
	   a = FUZZY_FUNCTION_FLOAT(140.0f, 1.4f);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao2 - FUZZY_SPEED = 125.0 (125 km/h) e FUZZY_MASS = 1.0 (1 ton)
	   a = FUZZY_FUNCTION_FLOAT(125.0f, 1.0f);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao3 - FUZZY_SPEED = 155.0 (155.0 km/h) e FUZZY_MASS = 1.0 (1 ton)
	   a = FUZZY_FUNCTION_FLOAT(155.0f, 1.0f);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao4 - FUZZY_SPEED = 155.0 (155.0 km/h) e FUZZY_MASS = 1.3 (1.3 ton)
	   a = FUZZY_FUNCTION_FLOAT(155.0f, 1.3f);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao5 - FUZZY_SPEED = 140.0 (140.0 km/h) e FUZZY_MASS = 1.7 (1.7 ton)
	   a = FUZZY_FUNCTION_FLOAT(140.0f, 1.7f);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao6 - FUZZY_SPEED = 55.0 (55.0 km/h) e FUZZY_MASS = 0.45 (0.45 ton)
	   a = FUZZY_FUNCTION_FLOAT(50.0f, 0.45f);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao7 - FUZZY_SPEED = 85.0 (85.0 km/h) e FUZZY_MASS = 0.45 (0.45 ton)
	   a = FUZZY_FUNCTION_FLOAT(85.0f, 0.45f);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);
	  }
	  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Configure the main internal regulator output voltage
  */
  __HAL_RCC_PWR_CLK_ENABLE();
  __HAL_PWR_VOLTAGESCALING_CONFIG(PWR_REGULATOR_VOLTAGE_SCALE1);

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_NONE;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_HSI;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_0) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};
  /* USER CODE BEGIN MX_GPIO_Init_1 */

  /* USER CODE END MX_GPIO_Init_1 */

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOC_CLK_ENABLE();
  __HAL_RCC_GPIOA_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);

  /*Configure GPIO pin : PC13 */
  GPIO_InitStruct.Pin = GPIO_PIN_13;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);

  /*Configure GPIO pin : PA5 */
  GPIO_InitStruct.Pin = GPIO_PIN_5;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /* USER CODE BEGIN MX_GPIO_Init_2 */

  /* USER CODE END MX_GPIO_Init_2 */
}

/* USER CODE BEGIN 4 */
// Versão em ponto flutuante da função MIN
float fuzzy_min_f(float a, float b)
{
  return fminf(a, b);
}

// Versão em ponto flutuante da função MAX
float fuzzy_max_f(float a, float b)
{
  return fmaxf(a, b);
}

// Função de pertinência TRIANGULAR usando ponto flutuante
float fuzzy_trian_f(float a, float m, float b, float x)
{
  if (x > a && x < m) return (x - a) / (m - a);
  if (x == m) return 1.0f;
  if (x > m && x < b) return (b - x) / (b - m);
  return 0.0f;
}

// Função de pertinência TRAPEZOIDAL ASCENDENTE (rampa de subida)
float fuzzy_trap1_f(float a, float m, float b, float x)
{
  if (x >= a && x <= m) return 1.0f;
  if (x > m && x < b) return (b - x) / (b - m);
  return 0.0f;
}

// Função de pertinência TRAPEZOIDAL DESCENDENTE (rampa de descida)
float fuzzy_trap2_f(float a, float m, float b, float x)
{
  if (x > a && x < m) return (x - a) / (m - a);
  if (x >= m && x <= b) return 1.0f;
  return 0.0f;
}

float FUZZY_FUNCTION_FLOAT(float fuzzy_speed, float fuzzy_mass)
{
  // Variáveis locais, agora usando float
  float fuzzy_uS[5] = {0.0f};
  float fuzzy_uM[5] = {0.0f};
  float fuzzy_RMIN[4] = {0.0f}, fuzzy_RMED[4] = {0.0f}, fuzzy_RMAX[4] = {0.0f};
  float fuzzy_RMAM[4] = {0.0f};
  int   fuzzy_TYPE[4] = {0};
  int   fuzzy_RCONT = 0;

  float defuz_uA = 0.0f;
  float defuz_CDANUM = 0.0f;
  float defuz_CDADEN = 0.0f;
  float defuz_RMIN = 1.0f; // Inicia com o máximo para o MIN funcionar
  float defuz_RMAX = 0.0f; // Inicia com o mínimo para o MAX funcionar

  // Passo 1: Fuzzificação das entradas (agora com valores reais)
  fuzzy_uS[0] = fuzzy_trap1_f(0.0f, 30.0f, 60.0f, fuzzy_speed);   // VL
  fuzzy_uS[1] = fuzzy_trian_f(30.0f, 60.0f, 90.0f, fuzzy_speed);   // L
  fuzzy_uS[2] = fuzzy_trian_f(60.0f, 90.0f, 120.0f, fuzzy_speed);  // M
  fuzzy_uS[3] = fuzzy_trian_f(90.0f, 120.0f, 150.0f, fuzzy_speed);  // H
  fuzzy_uS[4] = fuzzy_trap2_f(120.0f, 150.0f, 180.0f, fuzzy_speed); // VH

  fuzzy_uM[0] = fuzzy_trap1_f(0.0f, 0.4f, 0.8f, fuzzy_mass);   // VS
  fuzzy_uM[1] = fuzzy_trian_f(0.4f, 0.8f, 1.2f, fuzzy_mass);   // S
  fuzzy_uM[2] = fuzzy_trian_f(0.8f, 1.2f, 1.6f, fuzzy_mass);   // M
  fuzzy_uM[3] = fuzzy_trian_f(1.2f, 1.6f, 2.0f, fuzzy_mass);   // L
  fuzzy_uM[4] = fuzzy_trian_f(1.6f, 2.0f, 2.4f, fuzzy_mass);   // VL

  // Passo 2: Inferência (Mamdani MIN) e armazenamento dos parâmetros de cada regra ativada
    // O código abaixo traduz a Tabela 1 do artigo para C, usando os valores de pertinência fuzzificados.

    // Regras que resultam em Saída = VERY LOW (VL) -> P [0.0, 0.166, 0.333]
    if (fuzzy_uS[0] > 0.0f && fuzzy_uM[0] > 0.0f) { // Se Velocidade é VL e Massa é VS então Pressão é VL
      fuzzy_RMIN[fuzzy_RCONT] = 0.0f;
      fuzzy_RMED[fuzzy_RCONT] = 0.166f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.333f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[0], fuzzy_uM[0]);
      fuzzy_TYPE[fuzzy_RCONT] = 0; // TRAP1 (Trapézio Descendente)
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[0] > 0.0f && fuzzy_uM[1] > 0.0f) { // Se Velocidade é VL e Massa é S então Pressão é VL
      fuzzy_RMIN[fuzzy_RCONT] = 0.0f;
      fuzzy_RMED[fuzzy_RCONT] = 0.166f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.333f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[0], fuzzy_uM[1]);
      fuzzy_TYPE[fuzzy_RCONT] = 0;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[0] > 0.0f && fuzzy_uM[2] > 0.0f) { // Se Velocidade é VL e Massa é M então Pressão é VL
      fuzzy_RMIN[fuzzy_RCONT] = 0.0f;
      fuzzy_RMED[fuzzy_RCONT] = 0.166f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.333f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[0], fuzzy_uM[2]);
      fuzzy_TYPE[fuzzy_RCONT] = 0;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[1] > 0.0f && fuzzy_uM[0] > 0.0f) { // Se Velocidade é L e Massa é VS então Pressão é VL
      fuzzy_RMIN[fuzzy_RCONT] = 0.0f;
      fuzzy_RMED[fuzzy_RCONT] = 0.166f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.333f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[1], fuzzy_uM[0]);
      fuzzy_TYPE[fuzzy_RCONT] = 0;
      fuzzy_RCONT++;
    }
     if (fuzzy_uS[1] > 0.0f && fuzzy_uM[1] > 0.0f) { // Se Velocidade é L e Massa é S então Pressão é VL
      fuzzy_RMIN[fuzzy_RCONT] = 0.0f;
      fuzzy_RMED[fuzzy_RCONT] = 0.166f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.333f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[1], fuzzy_uM[1]);
      fuzzy_TYPE[fuzzy_RCONT] = 0;
      fuzzy_RCONT++;
    }

    // Regras que resultam em Saída = LOW (L) -> P [0.166, 0.333, 0.5]
    if (fuzzy_uS[0] > 0.0f && fuzzy_uM[3] > 0.0f) { // Se Velocidade é VL e Massa é L então Pressão é L
      fuzzy_RMIN[fuzzy_RCONT] = 0.166f;
      fuzzy_RMED[fuzzy_RCONT] = 0.333f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.5f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[0], fuzzy_uM[3]);
      fuzzy_TYPE[fuzzy_RCONT] = 1; // TRIAN (Triangular)
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[0] > 0.0f && fuzzy_uM[4] > 0.0f) { // Se Velocidade é VL e Massa é VL então Pressão é L
      fuzzy_RMIN[fuzzy_RCONT] = 0.166f;
      fuzzy_RMED[fuzzy_RCONT] = 0.333f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.5f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[0], fuzzy_uM[4]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[1] > 0.0f && fuzzy_uM[2] > 0.0f) { // Se Velocidade é L e Massa é M então Pressão é L
      fuzzy_RMIN[fuzzy_RCONT] = 0.166f;
      fuzzy_RMED[fuzzy_RCONT] = 0.333f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.5f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[1], fuzzy_uM[2]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[1] > 0.0f && fuzzy_uM[3] > 0.0f) { // Se Velocidade é L e Massa é L então Pressão é L
      fuzzy_RMIN[fuzzy_RCONT] = 0.166f;
      fuzzy_RMED[fuzzy_RCONT] = 0.333f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.5f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[1], fuzzy_uM[3]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[2] > 0.0f && fuzzy_uM[0] > 0.0f) { // Se Velocidade é M e Massa é VS então Pressão é L
      fuzzy_RMIN[fuzzy_RCONT] = 0.166f;
      fuzzy_RMED[fuzzy_RCONT] = 0.333f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.5f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[2], fuzzy_uM[0]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }

    // Regras que resultam em Saída = MEDIUM (M) -> P [0.333, 0.5, 0.667]
    if (fuzzy_uS[1] > 0.0f && fuzzy_uM[4] > 0.0f) { // Se Velocidade é L e Massa é VL então Pressão é M
      fuzzy_RMIN[fuzzy_RCONT] = 0.333f;
      fuzzy_RMED[fuzzy_RCONT] = 0.5f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.667f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[1], fuzzy_uM[4]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[2] > 0.0f && fuzzy_uM[1] > 0.0f) { // Se Velocidade é M e Massa é S então Pressão é M
      fuzzy_RMIN[fuzzy_RCONT] = 0.333f;
      fuzzy_RMED[fuzzy_RCONT] = 0.5f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.667f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[2], fuzzy_uM[1]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[2] > 0.0f && fuzzy_uM[2] > 0.0f) { // Se Velocidade é M e Massa é M então Pressão é M
      fuzzy_RMIN[fuzzy_RCONT] = 0.333f;
      fuzzy_RMED[fuzzy_RCONT] = 0.5f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.667f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[2], fuzzy_uM[2]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[3] > 0.0f && fuzzy_uM[0] > 0.0f) { // Se Velocidade é H e Massa é VS então Pressão é M
      fuzzy_RMIN[fuzzy_RCONT] = 0.333f;
      fuzzy_RMED[fuzzy_RCONT] = 0.5f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.667f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[3], fuzzy_uM[0]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[3] > 0.0f && fuzzy_uM[1] > 0.0f) { // Se Velocidade é H e Massa é S então Pressão é M
      fuzzy_RMIN[fuzzy_RCONT] = 0.333f;
      fuzzy_RMED[fuzzy_RCONT] = 0.5f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.667f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[3], fuzzy_uM[1]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }

    // Regras que resultam em Saída = HIGH (H) -> P [0.5, 0.667, 0.833]
    if (fuzzy_uS[2] > 0.0f && fuzzy_uM[3] > 0.0f) { // Se Velocidade é M e Massa é L então Pressão é H
      fuzzy_RMIN[fuzzy_RCONT] = 0.5f;
      fuzzy_RMED[fuzzy_RCONT] = 0.667f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.833f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[2], fuzzy_uM[3]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[2] > 0.0f && fuzzy_uM[4] > 0.0f) { // Se Velocidade é M e Massa é VL então Pressão é H
      fuzzy_RMIN[fuzzy_RCONT] = 0.5f;
      fuzzy_RMED[fuzzy_RCONT] = 0.667f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.833f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[2], fuzzy_uM[4]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[3] > 0.0f && fuzzy_uM[2] > 0.0f) { // Se Velocidade é H e Massa é M então Pressão é H
      fuzzy_RMIN[fuzzy_RCONT] = 0.5f;
      fuzzy_RMED[fuzzy_RCONT] = 0.667f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.833f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[3], fuzzy_uM[2]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[4] > 0.0f && fuzzy_uM[0] > 0.0f) { // Se Velocidade é VH e Massa é VS então Pressão é H
      fuzzy_RMIN[fuzzy_RCONT] = 0.5f;
      fuzzy_RMED[fuzzy_RCONT] = 0.667f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.833f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[4], fuzzy_uM[0]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[4] > 0.0f && fuzzy_uM[1] > 0.0f) { // Se Velocidade é VH e Massa é S então Pressão é H
      fuzzy_RMIN[fuzzy_RCONT] = 0.5f;
      fuzzy_RMED[fuzzy_RCONT] = 0.667f;
      fuzzy_RMAX[fuzzy_RCONT] = 0.833f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[4], fuzzy_uM[1]);
      fuzzy_TYPE[fuzzy_RCONT] = 1;
      fuzzy_RCONT++;
    }

    // Regras que resultam em Saída = VERY HIGH (VH) -> P [0.667, 0.833, 1.0]
    if (fuzzy_uS[3] > 0.0f && fuzzy_uM[3] > 0.0f) { // Se Velocidade é H e Massa é L então Pressão é VH
      fuzzy_RMIN[fuzzy_RCONT] = 0.667f;
      fuzzy_RMED[fuzzy_RCONT] = 0.833f;
      fuzzy_RMAX[fuzzy_RCONT] = 1.0f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[3], fuzzy_uM[3]);
      fuzzy_TYPE[fuzzy_RCONT] = 2; // TRAP2 (Trapézio Ascendente)
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[3] > 0.0f && fuzzy_uM[4] > 0.0f) { // Se Velocidade é H e Massa é VL então Pressão é VH
      fuzzy_RMIN[fuzzy_RCONT] = 0.667f;
      fuzzy_RMED[fuzzy_RCONT] = 0.833f;
      fuzzy_RMAX[fuzzy_RCONT] = 1.0f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[3], fuzzy_uM[4]);
      fuzzy_TYPE[fuzzy_RCONT] = 2;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[4] > 0.0f && fuzzy_uM[2] > 0.0f) { // Se Velocidade é VH e Massa é M então Pressão é VH
      fuzzy_RMIN[fuzzy_RCONT] = 0.667f;
      fuzzy_RMED[fuzzy_RCONT] = 0.833f;
      fuzzy_RMAX[fuzzy_RCONT] = 1.0f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[4], fuzzy_uM[2]);
      fuzzy_TYPE[fuzzy_RCONT] = 2;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[4] > 0.0f && fuzzy_uM[3] > 0.0f) { // Se Velocidade é VH e Massa é L então Pressão é VH
      fuzzy_RMIN[fuzzy_RCONT] = 0.667f;
      fuzzy_RMED[fuzzy_RCONT] = 0.833f;
      fuzzy_RMAX[fuzzy_RCONT] = 1.0f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[4], fuzzy_uM[3]);
      fuzzy_TYPE[fuzzy_RCONT] = 2;
      fuzzy_RCONT++;
    }
    if (fuzzy_uS[4] > 0.0f && fuzzy_uM[4] > 0.0f) { // Se Velocidade é VH e Massa é VL então Pressão é VH
      fuzzy_RMIN[fuzzy_RCONT] = 0.667f;
      fuzzy_RMED[fuzzy_RCONT] = 0.833f;
      fuzzy_RMAX[fuzzy_RCONT] = 1.0f;
      fuzzy_RMAM[fuzzy_RCONT] = fuzzy_min_f(fuzzy_uS[4], fuzzy_uM[4]);
      fuzzy_TYPE[fuzzy_RCONT] = 2;
      fuzzy_RCONT++;
    }

  // Passo 3: Defuzzificação (Centro de Área)
  // Determina o intervalo de cálculo
  for (int i = 0; i < fuzzy_RCONT; i++) {
      if(fuzzy_RMIN[i] < defuz_RMIN) defuz_RMIN = fuzzy_RMIN[i];
      if(fuzzy_RMAX[i] > defuz_RMAX) defuz_RMAX = fuzzy_RMAX[i];
  }

  // O loop agora itera sobre a saída com uma discretização (ex: 1000 pontos)
  int num_points = 1000;
  float step = (defuz_RMAX - defuz_RMIN) / num_points;

  for (int i = 0; i <= num_points; i++)
  {
    float current_point = defuz_RMIN + i * step;
    float aggregated_u = 0.0f;

    // Para cada ponto, calcula a pertinência agregada (MAX)
    for (int j = 0; j < fuzzy_RCONT; j++)
    {
      float u_rule = 0.0f;
      // Calcula a pertinência do ponto na regra 'j'
      if (fuzzy_TYPE[j] == 1) { // Triangular
         u_rule = fuzzy_trian_f(fuzzy_RMIN[j], fuzzy_RMED[j], fuzzy_RMAX[j], current_point);
      } // ... outros tipos de forma aqui

      // Limita a altura pela inferência (Mamdani) e agrega
      aggregated_u = fuzzy_max_f(aggregated_u, fuzzy_min_f(u_rule, fuzzy_RMAM[j]));
    }

    // Soma para o cálculo do Centro de Área
    defuz_CDANUM += current_point * aggregated_u;
    defuz_CDADEN += aggregated_u;
  }

  // Evita divisão por zero e retorna o resultado final
  if (defuz_CDADEN == 0) return 0.0f;
  return defuz_CDANUM / defuz_CDADEN;
}
/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}

#ifdef  USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
