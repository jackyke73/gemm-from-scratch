cmake_minimum_required(VERSION 3.20)
project(gemm_from_scratch CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(hello main.cpp)
target_compile_options(hello PRIVATE -Wall -Wextra -O2)

add_executable(test_matrix test_matrix.cpp)
target_compile_options(test_matrix PRIVATE -Wall -Wextra -O2)
