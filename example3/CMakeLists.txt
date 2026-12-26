cmake_minimum_required(VERSION 3.20)

project(Example3 LANGUAGES CXX)

add_library(vehicle
    src/Vehicle.cpp
)

target_include_directories(vehicle PUBLIC
    include
)

add_executable(main
    src/main.cpp
)

target_link_libraries(main PRIVATE
    vehicle
)