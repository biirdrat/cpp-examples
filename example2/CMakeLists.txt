cmake_minimum_required(VERSION 3.20)

project(Example2 LANGUAGES CXX)

add_executable(main
    src/main.cpp
    src/Vehicle.cpp
)

target_include_directories(main PRIVATE
    include
)

target_compile_features(main PRIVATE cxx_std_17)