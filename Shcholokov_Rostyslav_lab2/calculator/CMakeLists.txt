cmake_minimum_required(VERSION 3.10)

project(Lab2 VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)

add_library(calc STATIC calculator.cpp)

add_executable(main main.cpp)

target_link_libraries(main PRIVATE calc)
