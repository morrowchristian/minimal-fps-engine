#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <iostream>

#include "renderer/Shader.h"
#include "renderer/VertexArray.h"
#include "renderer/VertexBuffer.h"

int main() {
    int debugTest = 123; // Debug variable to test breakpoints

    // ------------------------------------------------------------
    // GLFW: Error Callback
    // ------------------------------------------------------------
    glfwSetErrorCallback([](int error, const char* description) {
        std::cerr << "GLFW Error " << error << ": " << description << std::endl;
    });

    // ------------------------------------------------------------
    // GLFW: macOS Behavior Fix
    // Prevents GLFW from changing working directory on macOS
    // ------------------------------------------------------------
    glfwInitHint(GLFW_COCOA_CHDIR_RESOURCES, GLFW_FALSE);

    // ------------------------------------------------------------
    // GLFW: Initialization
    // ------------------------------------------------------------
    if (!glfwInit()) {
        std::cerr << "Failed to initialize GLFW" << std::endl;
        return -1;
    }

    // ------------------------------------------------------------
    // GLFW: OpenGL Context Setup (macOS requires 4.1 Core)
    // ------------------------------------------------------------
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 1);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE); // required on macOS
    glfwWindowHint(GLFW_VISIBLE, GLFW_TRUE);

    // ------------------------------------------------------------
    // Window Creation
    // ------------------------------------------------------------
    GLFWwindow* window = glfwCreateWindow(800, 600, "Minimal FPS Engine", nullptr, nullptr);
    if (!window) {
        std::cerr << "Failed to create GLFW window" << std::endl;
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);
    glfwShowWindow(window);

    // ------------------------------------------------------------
    // GLAD: Load OpenGL Function Pointers
    // Must occur AFTER context creation
    // ------------------------------------------------------------
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        std::cerr << "Failed to initialize GLAD" << std::endl;
        glfwTerminate();
        return -1;
    }

    // ------------------------------------------------------------
    // OpenGL: Viewport Setup
    // ------------------------------------------------------------
    glViewport(0, 0, 800, 600);

    // ------------------------------------------------------------
    // Vertex Data (Position + Color)
    // ------------------------------------------------------------
    float vertices[] = {
        // positions        // colors
         0.0f,  0.5f, 0.0f,  1.0f, 0.0f, 0.0f, // top (red)
        -0.5f, -0.5f, 0.0f,  0.0f, 1.0f, 0.0f, // bottom left (green)
         0.5f, -0.5f, 0.0f,  0.0f, 0.0f, 1.0f  // bottom right (blue)
    };

    // ------------------------------------------------------------
    // Renderer: VAO + VBO Setup
    // ------------------------------------------------------------
    VertexArray vao;
    vao.Bind();

    VertexBuffer vbo(vertices, sizeof(vertices));
    vbo.Bind();

    // Position attribute (location = 0)
    vao.AddAttribute(
        0,                      // attribute index
        3,                      // component count
        GL_FLOAT,               // type
        false,                  // normalized
        6 * sizeof(float),      // stride
        (void*)0                // offset
    );

    // Color attribute (location = 1)
    vao.AddAttribute(
        1,
        3,
        GL_FLOAT,
        false,
        6 * sizeof(float),
        (void*)(3 * sizeof(float))
    );

    // ------------------------------------------------------------
    // Shader Setup
    // ------------------------------------------------------------
    Shader shader("assets/shaders/basic.vert", "assets/shaders/basic.frag");

    // ------------------------------------------------------------
    // Render Loop
    // ------------------------------------------------------------
    while (!glfwWindowShouldClose(window)) {

        // Clear screen
        glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        // Draw triangle
        shader.use();
        shader.setVec3("u_Color", glm::vec3(1.0f, 0.0f, 0.0f)); // red
        vao.Bind();
        glDrawArrays(GL_TRIANGLES, 0, 3);

        // Window events
        glfwSwapBuffers(window);
        glfwPollEvents();
    }


    // ------------------------------------------------------------
    // Shutdown
    // ------------------------------------------------------------
    glfwTerminate();
    return 0;
}
