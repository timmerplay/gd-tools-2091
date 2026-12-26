cmake_minimum_required(VERSION 3.21)
project(gd-noclip)

set(CMAKE_CXX_STANDARD 20)

add_library(gd-noclip MODULE src/main.cpp)

target_link_libraries(gd-noclip Geode::Geode)
