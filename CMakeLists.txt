cmake_minimum_required(VERSION 3.22)

project(MINIDB)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(
    MINIDB
    src/main.cpp
    src/kv_store.cpp
)

target_include_directories(
    MINIDB
    PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)