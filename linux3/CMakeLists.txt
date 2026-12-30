cmake_minimum_required(VERSION 3.20)

project(Linux3 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(PkgConfig REQUIRED)

pkg_check_modules(HTTPLIB REQUIRED IMPORTED_TARGET cpp-httplib)

add_library(WebServer
    WebServer/src/WebServer.cpp
)

target_include_directories(WebServer PUBLIC
    WebServer/include
)

add_executable(main
    src/main.cpp
)

target_link_libraries(main PRIVATE PkgConfig::HTTPLIB)

target_link_libraries(main PRIVATE
    WebServer
)