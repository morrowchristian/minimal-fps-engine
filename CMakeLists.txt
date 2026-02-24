cmake_minimum_required(VERSION 3.10)

# ------------------------------------------------------------
# Project Setup
# ------------------------------------------------------------
project(minimal_fps_engine)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ------------------------------------------------------------
# Engine Source Files
# ------------------------------------------------------------
add_executable(minimal_fps_engine
    src/main.cpp
    src/renderer/Shader.cpp
    src/renderer/VertexBuffer.cpp
    src/renderer/VertexArray.cpp
)

# ------------------------------------------------------------
# Asset Copy (post-build)
# Copies the assets/ folder into the build directory
# ------------------------------------------------------------
add_custom_command(TARGET minimal_fps_engine POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        ${CMAKE_SOURCE_DIR}/assets
        ${CMAKE_CURRENT_BINARY_DIR}/assets
)

# ------------------------------------------------------------
# macOS: Homebrew Include Path (GLM, GLFW, etc.)
# ------------------------------------------------------------
if(APPLE)
    target_include_directories(minimal_fps_engine PRIVATE /opt/homebrew/include)
endif()

# ------------------------------------------------------------
# Dependencies: GLFW + GLM
# ------------------------------------------------------------
find_package(glfw3 REQUIRED)
find_package(glm CONFIG REQUIRED)

# ------------------------------------------------------------
# GLAD (OpenGL Loader)
# ------------------------------------------------------------
add_library(glad external/glad/src/glad.c)
target_include_directories(glad PUBLIC external/glad/include)

# ------------------------------------------------------------
# macOS: Silence OpenGL Deprecation Warnings
# ------------------------------------------------------------
if(APPLE)
    target_compile_definitions(minimal_fps_engine PRIVATE GL_SILENCE_DEPRECATION)
endif()

# ------------------------------------------------------------
# Core Linking
# ------------------------------------------------------------
target_link_libraries(minimal_fps_engine
    glad
    glfw
    glm::glm
)

# ------------------------------------------------------------
# Platform-Specific OpenGL Linking
# ------------------------------------------------------------
if(APPLE)
    target_link_libraries(minimal_fps_engine
        "-framework Cocoa"
        "-framework IOKit"
        "-framework CoreVideo"
        "-framework OpenGL"
    )
elseif(WIN32)
    target_link_libraries(minimal_fps_engine
        opengl32
    )
endif()
