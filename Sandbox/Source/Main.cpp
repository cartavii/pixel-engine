#include "Platform/PlatformApi.hpp"
#include "Graphics/GraphicsApi.hpp"

#include <GL/glew.h>
#include <GLFW/glfw3.h>

#include <iostream>

int main() {
    Platform::PlatformApi platformApi;

    GLFWwindow* window = glfwCreateWindow(800, 600, "GLFW + GLEW Example", nullptr, nullptr);
    if (!window) {
        std::cerr << "Failed to create GLFW window\n";
        glfwTerminate();
        return -1;
    }
    glfwMakeContextCurrent(window);

    Graphics::GraphicsApi graphicsApi;

    glClearColor(0.2f, 0.3f, 0.8f, 1.0f);

    while (!glfwWindowShouldClose(window)) {
        glfwPollEvents();
        glClear(GL_COLOR_BUFFER_BIT);
        glfwSwapBuffers(window);
    }

    return 0;
}