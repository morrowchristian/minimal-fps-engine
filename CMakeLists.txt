cmake_minimum_required(VERSION 3.10)

project(minimal_fps_engine)

# Use modern C++
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Add the engine source directory
add_executable(minimal_fps_engine
    src/main.cpp
)

# Disable Wayland (Codespaces doesn't support it)
set(GLFW_BUILD_WAYLAND OFF CACHE BOOL "" FORCE)

# Enable X11 backend
set(GLFW_BUILD_X11 ON CACHE BOOL "" FORCE)

# Add GLFW (vendored)
add_subdirectory(external/glfw)

# Link GLFW to your engine
target_link_libraries(minimal_fps_engine
    glfw
)