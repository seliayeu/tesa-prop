cmake_minimum_required(VERSION 3.31)
project(tesa-prop)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_COMPILER "clang++")
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(tesa-prop src/main.cpp 
    src/propagation/TeSA.cpp
    src/propagation/propagate.cpp
    src/propagation/utils.cpp
)
