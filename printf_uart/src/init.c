#include "init.h"

/* USER CODE BEGIN #0 */

/* USER CODE END #0 */
Debugger_Handle_T Debugger_Handle;

uint32_t sn34f2_Debugger_Init(void)
{
    Debugger_Handle.init.debugger_mode = DEBUGGER_MODE_UART;
    Debugger_Handle.init.buff_size = 128;
    Debugger_Handle.init.baud_rate = 115200;
    Debugger_Handle.init.instance = SN_UART2;
    if (HAL_OK != HAL_DBG_Init(&Debugger_Handle))
        return HAL_ERROR;
    return HAL_OK;
}

uint32_t init(void)
{
    /* USER CODE BEGIN Init #0 */

    /* USER CODE END Init #0 */

    RET_FLAG_FALSE(HAL_FLAG_EQU(sn34f2_Debugger_Init(), HAL_OK), HAL_ERROR);

    /* USER CODE BEGIN Init #1 */

    /* USER CODE END Init #1 */

    return HAL_OK;
}

uint32_t uninit(void)
{
    /* USER CODE BEGIN Uninit #0 */

    /* USER CODE END Uninit #0 */

    RET_FLAG_FALSE(HAL_FLAG_EQU(HAL_DBG_DeInit(), HAL_OK), HAL_ERROR);
    HAL_DeInit();

    /* USER CODE BEGIN Uninit #1 */

    /* USER CODE END Uninit #1 */

    return HAL_OK;
}
