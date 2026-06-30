cmake_minimum_required(VERSION 3.16)

project(ModernCPPLogger)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_library(Logger
    src/Logger.cpp
)

add_executable(LoggerExample
    examples/main.cpp
)

target_link_libraries(LoggerExample Logger)