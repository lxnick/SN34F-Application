/* USER INC & DEF BEGIN */

/* USER INC & DEF END */

#include "init.h"

/* USER CODE BEGIN #0 */

/* USER CODE END #0 */

/**
 * The HAL_MspInit will be called in HAL_Init.
 */
void HAL_MspInit(void)
{
    /* USER CODE BEGIN MspInit #0 */

    /* USER CODE END MspInit #0 */
}

/**
 * The HAL_MspDeInit will be called in HAL_DeInit.
 */
void HAL_MspDeInit(void)
{
    /* USER CODE BEGIN MspDeInit #0 */

    /* USER CODE END MspDeInit #0 */
}

void HAL_UART_MspInit(UART_Handle_T *huart)
{
    /* USER CODE BEGIN UART_MspInit #0 */

    /* USER CODE END UART_MspInit #0 */

    if (huart->instance == SN_UART2)
    {
        HAL_GPIO_SetAFIO(SN_GPIO2, GPIO_PIN_14, GPIO_P214_UART_UTXD2);
        HAL_GPIO_SetAFIO(SN_GPIO2, GPIO_PIN_15, GPIO_P215_UART_URXD2);

        if (__HAL_RCC_UART2_IS_CLK_DISABLE())
        {
            __HAL_RCC_UART2_CLK_ENABLE();
            __HAL_RCC_UART2_RESET();
        }

        NVIC_ClearPendingIRQ(UART2_IRQn);
        NVIC_EnableIRQ(UART2_IRQn);
    }

    /* USER CODE BEGIN UART_MspInit #1 */

    /* USER CODE END UART_MspInit #1 */
}

void HAL_UART_MspDeInit(UART_Handle_T *huart)
{
    /* USER CODE BEGIN UART_MspDeInit #0 */

    /* USER CODE END UART_MspDeInit #0 */

    if (huart->instance == SN_UART2)
    {
        NVIC_ClearPendingIRQ(UART2_IRQn);
        NVIC_DisableIRQ(UART2_IRQn);

        if (__HAL_RCC_UART2_IS_CLK_ENABLE())
        {
            __HAL_RCC_UART2_CLK_DISABLE();
        }

        HAL_GPIO_SetAFIO(SN_GPIO2, GPIO_PIN_14, GPIO_P214_GPIO);
        HAL_GPIO_SetAFIO(SN_GPIO2, GPIO_PIN_15, GPIO_P215_GPIO);
    }

    /* USER CODE BEGIN UART_MspDeInit #1 */

    /* USER CODE END UART_MspDeInit #1 */
}
