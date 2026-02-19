cmake_minimum_required(VERSION 3.10)

project(minimal_fps_engine)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(minimal_fps_engine
    src/main.cpp
    src/renderer/Shader.cpp
)

# Copy assets folder to the build directory after building
add_custom_command(TARGET minimal_fps_engine POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        ${CMAKE_SOURCE_DIR}/assets
        ${CMAKE_CURRENT_BINARY_DIR}/assets
)

# macOS-only include path (Homebrew)
if(APPLE)
    target_include_directories(minimal_fps_engine PRIVATE /opt/homebrew/include)
endif()

find_package(glfw3 REQUIRED)
find_package(glm CONFIG REQUIRED)

add_library(glad external/glad/src/glad.c)
target_include_directories(glad PUBLIC external/glad/include)

# macOS-only OpenGL deprecation silence
if(APPLE)
    target_compile_definitions(minimal_fps_engine PRIVATE GL_SILENCE_DEPRECATION)
endif()

# Link core libraries
target_link_libraries(minimal_fps_engine
    glad
    glfw
    glm::glm
)

# Platform-specific OpenGL linking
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
