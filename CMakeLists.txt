cmake_minimum_required(VERSION 3.27)
project(Sea_Port_University)

set(CMAKE_CXX_STANDARD 17)

add_executable(Sea_Port_University main.cpp
        source/generator.cpp
        include/ship.h
        include/globals.h
        include/generator.h
        source/globals.cpp
        source/ship.cpp
)
