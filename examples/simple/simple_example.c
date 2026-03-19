/**
 * @file simple_example.c
 * @author becase
 * @date 2025-03-19
 * @brief Simple Example
 * 
 */

#include "lwautoinit.h"
#include <stdio.h>

/**
 * @brief 硬件时钟初始化示例
 */
int clock_init(void)
{
    printf("Clock initialization...\n");
    /* 硬件时钟初始化代码 */
    return 0;
}
INIT_BOARD_EXPORT(clock_init);

/**
 * @brief LED初始化示例
 */
int led_init(void)
{
    printf("LED initialization...\n");
    /* LED硬件初始化代码 */
    return 0;
}
INIT_DEVICE_EXPORT(led_init);

/**
 * @brief 串口初始化示例
 */
int uart_init(void)
{
    printf("UART initialization...\n");
    /* 串口硬件初始化代码 */
    return 0;
}
INIT_DEVICE_EXPORT(uart_init);

/**
 * @brief 文件系统初始化示例
 */
int filesystem_init(void)
{
    printf("Filesystem initialization...\n");
    /* 文件系统初始化代码 */
    return 0;
}
INIT_COMPONENT_EXPORT(filesystem_init);

/**
 * @brief 网络协议栈初始化示例
 */
int lwip_init(void)
{
    printf("LWIP initialization...\n");
    /* LWIP协议栈初始化代码 */
    return 0;
}
INIT_COMPONENT_EXPORT(lwip_init);

/**
 * @brief 环境初始化示例（挂载文件系统等）
 */
int env_init(void)
{
    printf("Environment initialization...\n");
    /* 环境初始化代码，如挂载文件系统 */
    return 0;
}
INIT_ENV_EXPORT(env_init);

/**
 * @brief 应用程序初始化示例
 */
int app_init(void)
{
    printf("Application initialization...\n");
    /* 应用程序初始化代码 */
    return 0;
}
INIT_APP_EXPORT(app_init);

/**
 * @brief 早期初始化示例（调度器启动前）
 */
int early_init(void)
{
    printf("Early initialization (before scheduler)...\n");
    /* 早期初始化代码 */
    return 0;
}
INIT_EARLY_EXPORT(early_init);

/**
 * @brief 纯软件预初始化示例
 */
int software_pre_init(void)
{
    printf("Software pre-initialization...\n");
    /* 纯软件预初始化代码 */
    return 0;
}
INIT_PREV_EXPORT(software_pre_init);