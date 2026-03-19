/**
 * @file priority_example.c
 * @author becase
 * @date 2025-03-19
 * @brief Priority Example
 * 
 */

#include "lwautoinit.h"
#include <stdio.h>

/**
 * @brief 高优先级应用初始化函数1（优先级10）
 * 这个函数将在同级别的其他函数之前执行
 */
int app_high_priority_init_1(void)
{
    printf("[APP] High priority initialization 1 (priority: 10) - First to execute\n");
    /* 高优先级应用初始化代码，如关键服务启动 */
    return 0;
}
INIT_APP_EXPORT_PRIORITY(app_high_priority_init_1, 10);

/**
 * @brief 高优先级应用初始化函数2（优先级20）
 * 这个函数将在优先级10的函数之后执行
 */
int app_high_priority_init_2(void)
{
    printf("[APP] High priority initialization 2 (priority: 20) - Second to execute\n");
    /* 高优先级应用初始化代码，如数据库连接 */
    return 0;
}
INIT_APP_EXPORT_PRIORITY(app_high_priority_init_2, 20);

/**
 * @brief 中等优先级应用初始化函数1（优先级50）
 * 这个函数将在高优先级函数之后执行
 */
int app_medium_priority_init_1(void)
{
    printf("[APP] Medium priority initialization 1 (priority: 50) - Third to execute\n");
    /* 中等优先级应用初始化代码，如UI框架初始化 */
    return 0;
}
INIT_APP_EXPORT_PRIORITY(app_medium_priority_init_1, 50);

/**
 * @brief 中等优先级应用初始化函数2（优先级60）
 * 这个函数将在优先级50的函数之后执行
 */
int app_medium_priority_init_2(void)
{
    printf("[APP] Medium priority initialization 2 (priority: 60) - Fourth to execute\n");
    /* 中等优先级应用初始化代码，如网络服务初始化 */
    return 0;
}
INIT_APP_EXPORT_PRIORITY(app_medium_priority_init_2, 60);

/**
 * @brief 低优先级应用初始化函数1（优先级100）
 * 这个函数将在中等优先级函数之后执行
 */
int app_low_priority_init_1(void)
{
    printf("[APP] Low priority initialization 1 (priority: 100) - Fifth to execute\n");
    /* 低优先级应用初始化代码，如日志系统初始化 */
    return 0;
}
INIT_APP_EXPORT_PRIORITY(app_low_priority_init_1, 100);

/**
 * @brief 低优先级应用初始化函数2（优先级150）
 * 这个函数将在优先级100的函数之后执行
 */
int app_low_priority_init_2(void)
{
    printf("[APP] Low priority initialization 2 (priority: 150) - Sixth to execute\n");
    /* 低优先级应用初始化代码，如定时任务初始化 */
    return 0;
}
INIT_APP_EXPORT_PRIORITY(app_low_priority_init_2, 150);

/**
 * @brief 默认优先级应用初始化函数（优先级128）
 * 这个函数将按默认优先级执行
 */
int app_default_priority_init(void)
{
    printf("[APP] Default priority initialization (priority: 128) - Executed between medium and low priority\n");
    /* 默认优先级应用初始化代码 */
    return 0;
}
INIT_APP_EXPORT(app_default_priority_init);

/**
 * @brief 最低优先级应用初始化函数（优先级200）
 * 这个函数将在所有其他函数之后执行
 */
int app_lowest_priority_init(void)
{
    printf("[APP] Lowest priority initialization (priority: 200) - Last to execute\n");
    /* 最低优先级应用初始化代码，如清理任务 */
    return 0;
}
INIT_APP_EXPORT_PRIORITY(app_lowest_priority_init, 200);
