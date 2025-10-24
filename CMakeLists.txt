cmake_minimum_required(VERSION 4.0)
project(a_game)

find_package(raylib 3.0 REQUIRED) # Requires at least version 3.0
include_directories(external/raylib-cpp/include)

set(CMAKE_CXX_STANDARD 26)

add_executable(a_game main.cpp)

target_link_libraries(${PROJECT_NAME} raylib)