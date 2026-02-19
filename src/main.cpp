#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <iostream>
#include "renderer/Shader.h"

int main() {
    // --- GLFW error callback (prints any GLFW errors) ---
    glfwSetErrorCallback([](int error, const char* description) {
        std::cerr << "GLFW Error " << error << ": " << description << std::endl;
    });

    // --- macOS: prevent GLFW from changing working directory ---
    glfwInitHint(GLFW_COCOA_CHDIR_RESOURCES, GLFW_FALSE);

    // --- Initialize GLFW ---
    if (!glfwInit()) {
        std::cerr << "Failed to initialize GLFW" << std::endl;
        return -1;
    }

    // --- macOS REQUIRED OpenGL 4.1 Core profile hints ---
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 1);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE); // required on macOS

    // --- Window visibility hint ---
    glfwWindowHint(GLFW_VISIBLE, GLFW_TRUE);

    // --- Create Window ---
    GLFWwindow* window = glfwCreateWindow(800, 600, "Minimal FPS Engine", nullptr, nullptr);
    if (!window) {
        std::cerr << "Failed to create GLFW window" << std::endl;
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);
    glfwShowWindow(window);

    // --- Load GLAD (must happen AFTER context creation) ---
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        std::cerr << "Failed to initialize GLAD" << std::endl;
        glfwTerminate();
        return -1;
    }

    // --- Set viewport ---
    glViewport(0, 0, 800, 600);

    // --- Vertex Data ---
    float vertices[] = {
        // positions        // colors
        -0.5f, -0.5f, 0.0f, 1.0f, 0.0f, 0.0f, // bottom left (red)
         0.5f, -0.5f, 0.0f, 0.0f, 1.0f, 0.0f, // bottom right (green)
         0.0f,  0.5f, 0.0f, 0.0f, 0.0f, 1.0f  // top (blue)
    };

    unsigned int VBO, VAO;
    glGenVertexArrays(1, &VAO);
    glGenBuffers(1, &VBO);

    glBindVertexArray(VAO);

    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_STATIC_DRAW);

    // --- Position attribute (location = 0) ---
    glVertexAttribPointer(
        0,                          // attribute location 0
        3,                          // vec3 position
        GL_FLOAT,
        GL_FALSE,
        6 * sizeof(float),          // stride: 6 floats per vertex
        (void*)0                    // offset: position starts at 0
    );
    glEnableVertexAttribArray(0);

    // --- Color attribute (location = 1) ---
    glVertexAttribPointer(
        1,                          // attribute location 1
        3,                          // vec3 color
        GL_FLOAT,
        GL_FALSE,
        6 * sizeof(float),          // stride: 6 floats per vertex
        (void*)(3 * sizeof(float))  // offset: color starts after 3 floats
    );
    glEnableVertexAttribArray(1);

    // --- Shader Setup ---
    Shader shader("assets/shaders/basic.vert", "assets/shaders/basic.frag");

    // --- Render Loop ---
    while (!glfwWindowShouldClose(window)) {
        glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        shader.use();
        glBindVertexArray(VAO);
        glDrawArrays(GL_TRIANGLES, 0, 3);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}
