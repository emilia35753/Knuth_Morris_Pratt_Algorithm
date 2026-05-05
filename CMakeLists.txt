cmake_minimum_required(VERSION 3.31)
project(Knuth_Morris_Pratt_Algorithm)

set(CMAKE_CXX_STANDARD 20)

add_executable(Knuth_Morris_Pratt_Algorithm main.cpp
        table_operations.cpp
        table_operations.h
)
