cmake_minimum_required(VERSION 3.20)
project(NewLibTest)

# 启用 FetchContent 下载 GoogleTest
cmake_minimum_required(VERSION 3.14)
project(MyTestProject)

find_package(GTest CONFIG REQUIRED)



# 查找 test_model 目录下的所有测试文件
file(GLOB test_src "test_model/*.cpp")

foreach(test_file ${test_src})
    # 提取文件名（不带路径和后缀）
    get_filename_component(test_name ${test_file} NAME_WE)

    # 为每个测试文件生成一个可执行文件
    add_executable(${test_name} ${test_file})

    # 链接 model_lib
    target_link_libraries(${test_name} PRIVATE model_lib)

    # 让测试代码能包含 model/ 里的头文件
    target_include_directories(${test_name} PRIVATE
            ${CMAKE_SOURCE_DIR}/src/model
    )
endforeach()
