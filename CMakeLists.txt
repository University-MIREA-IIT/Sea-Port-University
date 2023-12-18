cmake_minimum_required(VERSION 3.27)
project(Sea_Port_University)

set(CMAKE_CXX_STANDARD 17)

add_executable(Sea_Port_University source/main.cpp
        include/ship.h
        include/globals.h
        include/generator.h
        source/modules/generator.cpp
        source/globals.cpp
        source/modules/ship.cpp
        include/get_data.h
        source/modules/get_data.cpp
        include/utils.h
        source/modules/utils.cpp
        include/modelling.h
        source/modules/modelling.cpp
        include/stats.h
        source/modules/stats.cpp
        source/modules/write_data.cpp
        include/write_data.h
)
