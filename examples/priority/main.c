/**
 * @file main.c
 * @author becase
 * @date 2025-03-19
 * @brief Priority Example
 * 
 */

#include <stdio.h>
#include <string.h>
#include "lwautoinit.h"

int main(void)
{
    printf("=== lwautoinit Module Demo ===\n");

    /* 方法1：执行所有级别的初始化 */
    printf("\n1. Executing all initialization functions:\n");
    lwautoinit_execute_all();

    /* 方法2：执行特定级别的初始化 */
    printf("\n2. Executing device initialization only:\n");
    lwautoinit_execute_level(INIT_LEVEL_DEVICE);

    /* 方法3：执行范围初始化 */
    printf("\n4. Executing range initialization (component to app):\n");
    lwautoinit_execute_range(INIT_LEVEL_COMPONENT, INIT_LEVEL_APP);

    /* 获取初始化函数数量 */
    printf("\n6. Initialization function counts:\n");
    for (int i = 0; i < INIT_LEVEL_MAX; i++)
    {
        int count = lwautoinit_get_function_count((init_level_t)i);
        printf("  Level %d: %d functions\n", i, count);
    }

    printf("\n=== All initialization completed ===\n");

    return 0;
}
