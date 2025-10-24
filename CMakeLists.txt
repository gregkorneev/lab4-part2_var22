
cmake_minimum_required(VERSION 3.14)
project(lab4_part2_var22 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

add_library(intcore
    src/integration.hpp
    src/integration.cpp
)

add_executable(Lab4
    src/main.cpp
)
target_link_libraries(Lab4 PRIVATE intcore)

# Variant 22 binary (this repo has NO variant 15 code at all)
add_executable(task22_sinh
    src/task22_sinh.cpp
)
target_link_libraries(task22_sinh PRIVATE intcore)
