cmake_minimum_required(VERSION 3.10)
project(Myproject VERSION 1.0)
set(CMAKE_GENERATOR "MinGW Makefiles")

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${PROJECT_SOURCE_DIR}/include)

add_executable(hello src/main.cpp)
