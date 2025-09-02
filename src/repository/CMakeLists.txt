cmake_minimum_required(VERSION 3.15)
project(test_repository)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
file(GLOB Repostory_SRC "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")
set(Model_SRC "")
file(GLOB Model_SRC_RAW "${CMAKE_CURRENT_SOURCE_DIR}/../model/*.cpp")
file(GLOB Utils_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../utils/*.cpp")
# 3. 遍历原始文件列表，逐个判断并过滤
foreach(file ${Model_SRC_RAW})
    # 判断当前文件的“文件名”是否等于 "main.cpp"
    # CMAKE_CURRENT_LIST_DIR：当前 CMake 文件所在目录（可选，视路径而定）
    # ${file}：当前遍历到的文件路径（如 "xxx/model/main.cpp"）
    # GET_FILENAME_COMPONENT：提取路径中的“文件名”（LAST_EXT 表示包含后缀）
    get_filename_component(file_name ${file} NAME)

    # if 条件：如果文件名不是 "main.cpp"，就加入最终列表
    if(NOT ${file_name} STREQUAL "main.cpp")
        list(APPEND Model_SRC ${file})
    endif()
endforeach()


add_executable(${PROJECT_NAME} main.cpp ${Repostory_SRC} ${Model_SRC} ${Utils_SRC})
foreach (file ${Utils_SRC} )
    message(${file})
endforeach ()

target_include_directories(${PROJECT_NAME} PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/../model)
target_include_directories(${PROJECT_NAME} PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/../utils)