cmake_minimum_required(VERSION 3.10)

project(minimal_fps_engine)

# Use modern C++
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Add the engine source directory
add_executable(minimal_fps_engine
    src/main.cpp
)