# lwautoinit( Automatic initialization module)

## Overview

The lwautoinit module is an automatic initialization framework. This module allows automatic execution of hardware and software initialization functions before the main function is executed, breaking away from the traditional way of directly calling initialization functions in the main function.

## Features

- **Multi-compiler support**: Supports multiple compilers such as ARMCC, IAR, GCC, TI, ADI, etc. for better compatibility
- **7 initialization levels**: From early initialization to application initialization, meeting the needs of different stages
- **Flexible execution methods**: Support multiple execution methods such as level, scope, and batch execution

## Initialization Levels

| Level | Macro | Description |
|------|--------|------|
| 0 | `INIT_EARLY_EXPORT` | Early initialization, before the scheduler starts |
| 1 | `INIT_BOARD_EXPORT` | Board initialization |
| 2 | `INIT_PREV_EXPORT` | Pure software preinitialization |
| 3 | `INIT_DEVICE_EXPORT` | Device driver initialization |
| 4 | `INIT_COMPONENT_EXPORT` | Component initialization |
| 5 | `INIT_ENV_EXPORT` | Environment initialization |
| 6 | `INIT_APP_EXPORT` | Application initialization |

## Usage

### 1. Basic Usage

```c
#include "lwautoinit.h"

// 定义初始化函数
int led_init(void)
{
    // LED初始化代码
    return 0;
}

// 使用宏导出初始化函数
INIT_DEVICE_EXPORT(led_init);

int main(void)
{
    // 执行所有初始化函数
    lwautoinit_execute_all();
    
    // 应用程序代码
    while (1) {
        // ...
    }
    
    return 0;
}
```

### 2. Similar to RT-Thread usage

```c
#include "lwautoinit.h"

int clock_init(void) { /* 时钟初始化 */ return 0; }
INIT_BOARD_EXPORT(clock_init);

int uart_init(void) { /* 串口初始化 */ return 0; }
INIT_DEVICE_EXPORT(uart_init);

int filesystem_init(void) { /* 文件系统初始化 */ return 0; }
INIT_COMPONENT_EXPORT(filesystem_init);

int app_init(void) { /* 应用初始化 */ return 0; }
INIT_APP_EXPORT(app_init);

int main(void)
{
    // 板级初始化（类似RT-Thread的rt_components_board_init）
    lwautoinit_board_init();
    
    // 组件初始化（类似RT-Thread的rt_components_init）
    lwautoinit_components_init();
    
    // 应用程序代码
    while (1) {
        // ...
    }
    
    return 0;
}
```

### 3. Advanced Usage

```c
// 执行特定级别的初始化
lwautoinit_execute_level(INIT_LEVEL_DEVICE);

// 执行范围初始化
lwautoinit_execute_range(INIT_LEVEL_COMPONENT, INIT_LEVEL_APP);

// 获取初始化函数数量
int count = lwautoinit_get_function_count(INIT_LEVEL_DEVICE);
```
