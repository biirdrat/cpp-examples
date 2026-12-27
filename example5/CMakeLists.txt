cmake_minimum_required(VERSION 3.20)

project(Example5 LANGUAGES CXX)

add_library(vehicle
    vehicle/src/Vehicle.cpp
    vehicle/src/Driver.cpp
)

target_include_directories(vehicle PUBLIC
    vehicle/include
)

add_executable(main
    src/main.cpp
)

target_link_libraries(main PRIVATE
    vehicle
)