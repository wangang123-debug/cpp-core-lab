cmake_minimum_required(VERSION 3.10)
project(Day01_MemoryBuffer CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_compile_options(-Wall -Wextra)

add_executable(memory_buffer_demo main.cpp)