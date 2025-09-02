# src/CMakeLists.txt
cmake_minimum_required(VERSION 3.20)
project(NewLib VERSION 1.0
                DESCRIPTION "123123"
                LANGUAGES CXX
    )

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB src "model/*.cpp")
add_library(model_lib ${src})


target_include_directories(model_lib PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/model
)

# 添加测试目录
file(GLOB test_src "../test/test_model/*.cpp")

foreach(test_file ${test_src})
    get_filename_component(test_name ${test_file} NAME_WE)
    add_executable(${test_name} ${test_file})
    target_link_libraries(${test_name} PRIVATE model_lib)
    target_include_directories(${test_name} PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}/model
    )
endforeach()