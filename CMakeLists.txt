cmake_minimum_required(VERSION 3.10)

project(minimal_fps_engine)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(minimal_fps_engine
    src/main.cpp
)

# Add GLFW include directory manually (Homebrew)
target_include_directories(minimal_fps_engine PRIVATE /opt/homebrew/include)

find_package(glfw3 REQUIRED)

add_library(glad external/glad/src/glad.c)
target_include_directories(glad PUBLIC external/glad/include)
target_compile_definitions(minimal_fps_engine PRIVATE GL_SILENCE_DEPRECATION)

target_link_libraries(minimal_fps_engine
    glad
    glfw
    "-framework Cocoa"
    "-framework IOKit"
    "-framework CoreVideo"
    "-framework OpenGL"
)
