# /**
#  * @file CMakeLists.txt
#  * @author becase
#  * @date 2025-03-19
#  * @brief Simple Example
#  * 
#  */

# GNSS Manager Example - 独立构建版本

# 设置项目名称
project(simple_example)

# 设置CMake最低版本要求
cmake_minimum_required(VERSION 3.10)

# 设置C标准
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# 创建示例可执行文件
add_executable(simple_example main.c simple_example.c) 

add_subdirectory(../.. ./build)

# 链接gnss_manager库
target_link_libraries(simple_example lwautoinit)

# 设置输出目录
set_target_properties(simple_example PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
)

message(STATUS "Simple Example configured for standalone build")