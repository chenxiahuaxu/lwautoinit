# lwautoinit 自动初始化模块

## 概述

lwautoinit模块是一个自动初始化框架。该模块允许在main函数执行前自动执行硬件和软件的初始化函数，摆脱传统的在main函数中直接调用初始化函数的方式。

## 特性

- **多编译器支持**：支持ARMCC、IAR、GCC、TI、ADI等多种编译器，兼容性更好
- **7个初始化级别**：从早期初始化到应用初始化，满足不同阶段需求
- **灵活的执行方式**：支持按级别、按范围、批量执行等多种方式

## 初始化级别

| 级别 | 宏定义 | 描述 |
|------|--------|------|
| 0 | `INIT_EARLY_EXPORT` | 早期初始化，调度器启动前 |
| 1 | `INIT_BOARD_EXPORT` | 板级初始化 |
| 2 | `INIT_PREV_EXPORT` | 纯软件预初始化 |
| 3 | `INIT_DEVICE_EXPORT` | 设备驱动初始化 |
| 4 | `INIT_COMPONENT_EXPORT` | 组件初始化 |
| 5 | `INIT_ENV_EXPORT` | 环境初始化 |
| 6 | `INIT_APP_EXPORT` | 应用初始化 |

## 使用方法

### 1. 基本使用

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

### 2. 类似RT-Thread的使用方式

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

### 3. 高级使用

```c
// 执行特定级别的初始化
lwautoinit_execute_level(INIT_LEVEL_DEVICE);

// 执行范围初始化
lwautoinit_execute_range(INIT_LEVEL_COMPONENT, INIT_LEVEL_APP);

// 获取初始化函数数量
int count = lwautoinit_get_function_count(INIT_LEVEL_DEVICE);
```