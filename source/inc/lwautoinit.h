/**
 * @file lwautoinit.h
 * @author becase
 * @date 2025-03-19
 * @brief Auto Initialization Module
 * 
 */

#ifndef __LWAUTOINIT_H__
#define __LWAUTOINIT_H__

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>

/**
 * @brief 初始化函数类型定义
 */
typedef int (*init_fn_t)(void);

/**
 * @brief 初始化函数信息结构体（包含优先级）
 */
typedef struct {
    init_fn_t fn;           /**< 初始化函数指针 */
    uint8_t priority;       /**< 优先级（0-255，数值越小优先级越高） */
} init_info_t;

/**
 * @brief 初始化级别定义
 */
typedef enum {
    INIT_LEVEL_EARLY = 0,      /**< 早期初始化，调度器启动前 */
    INIT_LEVEL_BOARD = 1,      /**< 板级初始化 */
    INIT_LEVEL_PREV = 2,       /**< 纯软件预初始化 */
    INIT_LEVEL_DEVICE = 3,     /**< 设备驱动初始化 */
    INIT_LEVEL_COMPONENT = 4,  /**< 组件初始化 */
    INIT_LEVEL_ENV = 5,        /**< 环境初始化 */
    INIT_LEVEL_APP = 6,        /**< 应用初始化 */
    INIT_LEVEL_MAX
} init_level_t;

/**
 * @brief 编译器相关定义
 */
#ifndef SECTION
    #if defined(__CC_ARM) || (defined(__ARMCC_VERSION) && __ARMCC_VERSION >= 6000000)
        #define SECTION(x)                  __attribute__((used, section(x)))
    #elif defined(__ICCARM__) || defined(__ICCRX__)
        #define SECTION(x)                  @ x
    #elif defined(__GNUC__)
        #define SECTION(x)                  __attribute__((section(x)))
    #else
        #define SECTION(x)
    #endif
#endif

/**
 * @brief 自动初始化宏定义
 * @param fn 初始化函数
 * @param level 初始化级别
 * @param priority 优先级（0-255，数值越小优先级越高）
 */
#define INIT_EXPORT_PRIORITY(fn, level, priority)                                       \
    const init_info_t __lwautoinit_##fn SECTION("lwautoinit_" level) = {fn, priority}

/**
 * @brief 自动初始化宏定义（默认优先级）
 */
#define INIT_EXPORT(fn, level)                                                          \
    INIT_EXPORT_PRIORITY(fn, level, 128)

/**
 * @brief 非常早期的初始化
 */
#define INIT_EARLY_EXPORT(fn)            INIT_EXPORT(fn, "0")

/**
 * @brief 非常早期的初始化（带优先级）
 */
#define INIT_EARLY_EXPORT_PRIORITY(fn, priority)            INIT_EXPORT_PRIORITY(fn, "0", priority)

/**
 * @brief 板级初始化
 */
#define INIT_BOARD_EXPORT(fn)            INIT_EXPORT(fn, "1")

/**
 * @brief 板级初始化（带优先级）
 */
#define INIT_BOARD_EXPORT_PRIORITY(fn, priority)            INIT_EXPORT_PRIORITY(fn, "1", priority)

/**
 * @brief 纯软件预初始化
 */
#define INIT_PREV_EXPORT(fn)             INIT_EXPORT(fn, "2")

/**
 * @brief 纯软件预初始化（带优先级）
 */
#define INIT_PREV_EXPORT_PRIORITY(fn, priority)             INIT_EXPORT_PRIORITY(fn, "2", priority)

/**
 * @brief 设备驱动初始化
 */
#define INIT_DEVICE_EXPORT(fn)           INIT_EXPORT(fn, "3")

/**
 * @brief 设备驱动初始化（带优先级）
 */
#define INIT_DEVICE_EXPORT_PRIORITY(fn, priority)           INIT_EXPORT_PRIORITY(fn, "3", priority)

/**
 * @brief 组件初始化
 */
#define INIT_COMPONENT_EXPORT(fn)        INIT_EXPORT(fn, "4")

/**
 * @brief 组件初始化（带优先级）
 */
#define INIT_COMPONENT_EXPORT_PRIORITY(fn, priority)        INIT_EXPORT_PRIORITY(fn, "4", priority)

/**
 * @brief 环境初始化
 */
#define INIT_ENV_EXPORT(fn)              INIT_EXPORT(fn, "5")

/**
 * @brief 环境初始化（带优先级）
 */
#define INIT_ENV_EXPORT_PRIORITY(fn, priority)              INIT_EXPORT_PRIORITY(fn, "5", priority)

/**
 * @brief 应用初始化
 */
#define INIT_APP_EXPORT(fn)              INIT_EXPORT(fn, "6")

/**
 * @brief 应用初始化（带优先级）
 */
#define INIT_APP_EXPORT_PRIORITY(fn, priority)              INIT_EXPORT_PRIORITY(fn, "6", priority)

/**
 * @brief 初始化所有级别的初始化函数
 */
void lwautoinit_execute_all(void);

/**
 * @brief 执行指定级别的初始化函数
 * @param level 初始化级别
 */
void lwautoinit_execute_level(init_level_t level);

/**
 * @brief 执行从start_level到end_level之间的所有初始化函数
 * @param start_level 起始级别
 * @param end_level 结束级别
 */
void lwautoinit_execute_range(init_level_t start_level, init_level_t end_level);

/**
 * @brief 获取初始化函数数量
 * @param level 初始化级别
 * @return 函数数量
 */
int lwautoinit_get_function_count(init_level_t level);

#ifdef __cplusplus
}
#endif

#endif /* __AUTOINIT_H__ */