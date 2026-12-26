cmake_minimum_required(VERSION 3.21)
project(gd-noclip)

set(CMAKE_CXX_STANDARD 20)

find_package(Geode CONFIG REQUIRED)

geode_mod(gd-noclip
    SOURCES
        src/main.cpp
)
