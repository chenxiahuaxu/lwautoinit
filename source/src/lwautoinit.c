/**
 * @file lwautoinit.c
 * @author becase
 * @date 2025-03-19
 * @brief Auto Initialization Module
 * 
 */

#include "lwautoinit.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const init_info_t __lwautoinit_0_init SECTION("lwautoinit_0") = {NULL, 0};
const init_info_t __lwautoinit_1_init SECTION("lwautoinit_1") = {NULL, 0};
const init_info_t __lwautoinit_2_init SECTION("lwautoinit_2") = {NULL, 0};
const init_info_t __lwautoinit_3_init SECTION("lwautoinit_3") = {NULL, 0};
const init_info_t __lwautoinit_4_init SECTION("lwautoinit_4") = {NULL, 0};
const init_info_t __lwautoinit_5_init SECTION("lwautoinit_5") = {NULL, 0};
const init_info_t __lwautoinit_6_init SECTION("lwautoinit_6") = {NULL, 0};

/**
 * @brief 调试模式定义
 */
#ifndef AUTOINIT_DEBUG
#define AUTOINIT_DEBUG 0
#endif

/**
 * @brief 段起止点符号声明（编译器相关）
 */
#if defined(__CC_ARM) || (defined(__ARMCC_VERSION) && __ARMCC_VERSION >= 6000000)
extern const init_info_t lwautoinit_0$$Base;
extern const init_info_t lwautoinit_0$$Limit;
extern const init_info_t lwautoinit_1$$Base;
extern const init_info_t lwautoinit_1$$Limit;
extern const init_info_t lwautoinit_2$$Base;
extern const init_info_t lwautoinit_2$$Limit;
extern const init_info_t lwautoinit_3$$Base;
extern const init_info_t lwautoinit_3$$Limit;
extern const init_info_t lwautoinit_4$$Base;
extern const init_info_t lwautoinit_4$$Limit;
extern const init_info_t lwautoinit_5$$Base;
extern const init_info_t lwautoinit_5$$Limit;
extern const init_info_t lwautoinit_6$$Base;
extern const init_info_t lwautoinit_6$$Limit;
#elif defined(__ICCARM__) || defined(__ICCRX__)
#pragma section = ".lwautoinit.0"
#pragma section = ".lwautoinit.1"
#pragma section = ".lwautoinit.2"
#pragma section = ".lwautoinit.3"
#pragma section = ".lwautoinit.4"
#pragma section = ".lwautoinit.5"
#pragma section = ".lwautoinit.6"
#elif defined(__GNUC__)
// Take advantage of advanced features of gcc without having to modify link files
extern const init_info_t __start_lwautoinit_0;
extern const init_info_t __stop_lwautoinit_0;
extern const init_info_t __start_lwautoinit_1;
extern const init_info_t __stop_lwautoinit_1;
extern const init_info_t __start_lwautoinit_2;
extern const init_info_t __stop_lwautoinit_2;
extern const init_info_t __start_lwautoinit_3;
extern const init_info_t __stop_lwautoinit_3;
extern const init_info_t __start_lwautoinit_4;
extern const init_info_t __stop_lwautoinit_4;
extern const init_info_t __start_lwautoinit_5;
extern const init_info_t __stop_lwautoinit_5;
extern const init_info_t __start_lwautoinit_6;
extern const init_info_t __stop_lwautoinit_6;
#else
#error "Not supported tool chain for lwautoinit module"
#endif

/**
 * @brief 获取指定级别的段起止指针
 * @param level 初始化级别
 * @param start 返回起始指针
 * @param end 返回结束指针
 * @return 成功返回0，失败返回-1
 */
static int lwautoinit_get_section_pointers(init_level_t level, const init_info_t **start, const init_info_t **end)
{
#if defined(__CC_ARM) || (defined(__ARMCC_VERSION) && __ARMCC_VERSION >= 6000000)
    /* ARM编译器使用不同的符号格式 */
    switch (level)
    {
    case INIT_LEVEL_EARLY:
        *start = &lwautoinit_0$$Base;
        *end = &lwautoinit_0$$Limit;
        break;
    case INIT_LEVEL_BOARD:
        *start = &lwautoinit_1$$Base;
        *end = &lwautoinit_1$$Limit;
        break;
    case INIT_LEVEL_PREV:
        *start = &lwautoinit_2$$Base;
        *end = &lwautoinit_2$$Limit;
        break;
    case INIT_LEVEL_DEVICE:
        *start = &lwautoinit_3$$Base;
        *end = &lwlwautoinit_3$$Limit;
        break;
    case INIT_LEVEL_COMPONENT:
        *start = &lwautoinit_4$$Base;
        *end = &lwautoinit_4$$Limit;
        break;
    case INIT_LEVEL_ENV:
        *start = &autoinit_5$$Base;
        *end = &lwautoinit_5$$Limit;
        break;
    case INIT_LEVEL_APP:
        *start = &lwautoinit_6$$Base;
        *end = &lwautoinit_6$$Limit;
        break;
    default:
        return -1;
    }
#elif defined(__ICCARM__) || defined(__ICCRX__)
    /* IAR编译器使用section宏 */
    switch (level)
    {
    case INIT_LEVEL_EARLY:
        *start = (const init_info_t *)__section_begin("lwautoinit_0");
        *end = (const init_info_t *)__section_end("lwautoinit_0");
        break;
    case INIT_LEVEL_BOARD:
        *start = (const init_info_t *)__section_begin("lwautoinit_1");
        *end = (const init_info_t *)__section_end("lwautoinit_1");
        break;
    case INIT_LEVEL_PREV:
        *start = (const init_info_t *)__section_begin("lwautoinit_2");
        *end = (const init_info_t *)__section_end("lwautoinit_2");
        break;
    case INIT_LEVEL_DEVICE:
        *start = (const init_info_t *)__section_begin("lwautoinit_3");
        *end = (const init_info_t *)__section_end("lwautoinit_3");
        break;
    case INIT_LEVEL_COMPONENT:
        *start = (const init_info_t *)__section_begin("lwautoinit_4");
        *end = (const init_info_t *)__section_end("lwautoinit_4");
        break;
    case INIT_LEVEL_ENV:
        *start = (const init_info_t *)__section_begin("lwautoinit_5");
        *end = (const init_info_t *)__section_end("lwautoinit_5");
        break;
    case INIT_LEVEL_APP:
        *start = (const init_info_t *)__section_begin("lwautoinit_6");
        *end = (const init_info_t *)__section_end("lwautoinit_6");
        break;
    default:
        return -1;
    }
#elif defined(__GNUC__)
    /* GCC编译器使用原生段起止点符号 */
    switch (level)
    {
    case INIT_LEVEL_EARLY:
        *start = &__start_lwautoinit_0;
        *end = &__stop_lwautoinit_0;
        break;
    case INIT_LEVEL_BOARD:
        *start = &__start_lwautoinit_1;
        *end = &__stop_lwautoinit_1;
        break;
    case INIT_LEVEL_PREV:
        *start = &__start_lwautoinit_2;
        *end = &__stop_lwautoinit_2;
        break;
    case INIT_LEVEL_DEVICE:
        *start = &__start_lwautoinit_3;
        *end = &__stop_lwautoinit_3;
        break;
    case INIT_LEVEL_COMPONENT:
        *start = &__start_lwautoinit_4;
        *end = &__stop_lwautoinit_4;
        break;
    case INIT_LEVEL_ENV:
        *start = &__start_lwautoinit_5;
        *end = &__stop_lwautoinit_5;
        break;
    case INIT_LEVEL_APP:
        *start = &__start_lwautoinit_6;
        *end = &__stop_lwautoinit_6;
        break;
    default:
        return -1;
    }
#else
    return -1;
#endif

    return 0;
}

/**
 * @brief 比较函数优先级（用于排序）
 * @param a 第一个初始化信息
 * @param b 第二个初始化信息
 * @return 优先级比较结果
 */
static int lwautoinit_compare_priority(const void *a, const void *b)
{
    const init_info_t *info_a = (const init_info_t *)a;
    const init_info_t *info_b = (const init_info_t *)b;

    // 优先级数值越小，优先级越高
    return (int)info_a->priority - (int)info_b->priority;
}

/**
 * @brief 执行指定级别的初始化函数
 * @param level 初始化级别
 */
void lwautoinit_execute_level(init_level_t level)
{
    const init_info_t *start, *end;

    if (lwautoinit_get_section_pointers(level, &start, &end) != 0)
    {
        return;
    }

    // 计算初始化函数数量
    size_t count = end - start;
    if (count == 0)
    {
        return;
    }

    // 使用栈上的柔性数组
    init_info_t sorted_infos[count];

    // 复制初始化信息到临时数组
    memcpy(sorted_infos, start, count * sizeof(init_info_t));

    // 按优先级排序
    qsort(sorted_infos, count, sizeof(init_info_t), lwautoinit_compare_priority);

    // 按优先级顺序执行初始化函数（过滤掉回调函数为NULL的情况）
    for (size_t i = 0; i < count; i++)
    {
        if (sorted_infos[i].fn != NULL)
        {
            sorted_infos[i].fn();
        }
    }
}

/**
 * @brief 执行从start_level到end_level之间的所有初始化函数
 */
void lwautoinit_execute_range(init_level_t start_level, init_level_t end_level)
{
    if (start_level > end_level)
    {
        return;
    }

    for (init_level_t level = start_level; level <= end_level; level++)
    {
        lwautoinit_execute_level(level);
    }
}

/**
 * @brief 初始化所有级别的初始化函数
 */
void lwautoinit_execute_all(void)
{
    lwautoinit_execute_range(INIT_LEVEL_EARLY, INIT_LEVEL_APP);
}

/**
 * @brief 获取指定级别的初始化函数数量
 * @param level 初始化级别
 * @return 函数数量，失败返回-1
 */
int lwautoinit_get_function_count(init_level_t level)
{
    const init_info_t *start, *end;

    if (lwautoinit_get_section_pointers(level, &start, &end) != 0)
    {
        return -1;
    }

    // 统计有效函数数量（过滤掉回调函数为NULL的占位变量）
    int count = 0;
    for (const init_info_t *info_ptr = start; info_ptr < end; info_ptr++)
    {
        if (info_ptr->fn != NULL)
        {
            count++;
        }
    }

    return count;
}