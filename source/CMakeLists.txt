# /**
#  * @file CMakeLists.txt
#  * @author becase
#  * @date 2025-03-19
#  * @brief Auto Initialization Module
#  * 
#  */

file(GLOB module_sources
    ./src/*.c
)


# 创建静态库目标
add_library(lwautoinit STATIC ${module_sources} ${module_samples_sources})

# 添加头文件包含路径
target_include_directories(lwautoinit PUBLIC
    ${CMAKE_CURRENT_LIST_DIR}/inc
)
