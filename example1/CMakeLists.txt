cmake_minimum_required(VERSION 3.20)

project(Example1 LANGUAGES CXX)

add_executable(main
    src/main.cpp
    src/Calculator.cpp
)

target_include_directories(main PRIVATE
    include
)

target_compile_features(main PRIVATE cxx_std_17)