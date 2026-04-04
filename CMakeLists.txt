cmake_minimum_required(VERSION 3.15...4.0)
project(tesa-prop)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_COMPILER "clang++")
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON CACHE INTERNAL "")

if(CMAKE_EXPORT_COMPILE_COMMANDS)
  set(CMAKE_CXX_STANDARD_INCLUDE_DIRECTORIES 
      ${CMAKE_CXX_IMPLICIT_INCLUDE_DIRECTORIES})
endif()

add_executable(tesa-prop src/main.cpp 
    src/propagation/TeSA.cpp
    src/propagation/propagate.cpp
    src/propagation/utils.cpp
)

set(SIZE_MACRO "" CACHE STRING "Macro to set bit_set size to")
set(NUM_MATMULS "" CACHE STRING "Macro to set number of matmuls to")
add_compile_definitions(SIZE_MACRO=${SIZE_MACRO} NUM_MATMULS=${NUM_MATMULS})
