cmake_minimum_required(VERSION 3.15)
project(NewLib LANGUAGES CXX
                VERSION 1
                DESCRIPTION "Library Manage System"
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 开启测试
enable_testing()

# 添加src子目录
add_subdirectory(src)

# 添加test子目录
add_subdirectory(test)
