/*==============================================================================
    main.cpp
    Minimal OpenGL bootstrap for testing the rendering pipeline. Initializes
    GLFW/GLAD, sets up a VAO/VBO, loads shaders, and renders a simple triangle.
==============================================================================*/

#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <iostream>

#include "renderer/Shader.h"
#include "renderer/VertexArray.h"
#include "renderer/VertexBuffer.h"

/*==============================================================================
    GLFW Initialization
==============================================================================*/

int main()
{
    glfwSetErrorCallback([](int error, const char* description) {
        std::cerr << "GLFW Error " << error << ": " << description << std::endl;
    });

    glfwInitHint(GLFW_COCOA_CHDIR_RESOURCES, GLFW_FALSE);

    if (!glfwInit()) {
        std::cerr << "Failed to initialize GLFW\n";
        return -1;
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 1);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
    glfwWindowHint(GLFW_VISIBLE, GLFW_TRUE);

    GLFWwindow* window = glfwCreateWindow(800, 600, "Minimal FPS Engine", nullptr, nullptr);
    if (!window) {
        std::cerr << "Failed to create GLFW window\n";
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);
    glfwShowWindow(window);

/*==============================================================================
    GLAD Initialization
==============================================================================*/

    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        std::cerr << "Failed to initialize GLAD\n";
        glfwTerminate();
        return -1;
    }

    glViewport(0, 0, 800, 600);

/*==============================================================================
    Vertex Data
==============================================================================*/

    float vertices[] = {
        // positions        // colors (unused now)
         0.0f,  0.5f, 0.0f,   1.0f, 0.0f, 0.0f,
        -0.5f, -0.5f, 0.0f,   0.0f, 1.0f, 0.0f,
         0.5f, -0.5f, 0.0f,   0.0f, 0.0f, 1.0f
    };

/*==============================================================================
    VAO / VBO Setup
==============================================================================*/

    VertexArray vao;
    vao.Bind();

    VertexBuffer vbo(vertices, sizeof(vertices));
    vbo.Bind();

    vao.AddAttribute(0, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)0);
    vao.AddAttribute(1, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)(3 * sizeof(float)));

/*==============================================================================
    Shader Setup
==============================================================================*/

    Shader shader("assets/shaders/basic.vert", "assets/shaders/basic.frag");

/*==============================================================================
    Quick Color Palette (for testing uniforms)
==============================================================================*/

    glm::vec3 color;

    // Neon colors
    // color = glm::vec3(0.0f, 1.0f, 0.2f);   // neon green
    // color = glm::vec3(1.0f, 0.0f, 0.4f);   // neon pink
    // color = glm::vec3(0.0f, 0.8f, 1.0f);   // neon cyan

    // Primary colors
    // color = glm::vec3(1.0f, 0.0f, 0.0f);   // red
    // color = glm::vec3(0.0f, 1.0f, 0.0f);   // green
    // color = glm::vec3(0.0f, 0.0f, 1.0f);   // blue

    // Warm colors
    // color = glm::vec3(1.0f, 0.5f, 0.0f);   // orange
    // color = glm::vec3(1.0f, 1.0f, 0.0f);   // yellow

    // Cool colors
    // color = glm::vec3(0.2f, 0.6f, 1.0f);   // sky blue
    // color = glm::vec3(0.3f, 0.9f, 0.7f);   // mint

    // Active color
    color = glm::vec3(0.0f, 1.0f, 0.2f);      // neon green (current)

/*==============================================================================
    Render Loop
==============================================================================*/

    while (!glfwWindowShouldClose(window))
    {
        glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        shader.use();
        shader.setVec3("u_Color", color);

        vao.Bind();
        glDrawArrays(GL_TRIANGLES, 0, 3);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

/*==============================================================================
    Shutdown
==============================================================================*/

    glfwTerminate();
    return 0;
}
