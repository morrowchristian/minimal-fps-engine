cmake_minimum_required(VERSION 3.10)

project(minimal_fps_engine)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(minimal_fps_engine
    src/main.cpp
)

find_package(glfw3 REQUIRED)

target_link_libraries(minimal_fps_engine
    glfw
    "-framework Cocoa"
    "-framework IOKit"
    "-framework CoreVideo"
    "-framework OpenGL"
)