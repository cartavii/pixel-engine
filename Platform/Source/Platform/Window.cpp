#include "Platform/Window.hpp"

#include <GLFW/glfw3.h>
#include <stdexcept>

Platform::Window::Window(int width, int height, const char* title)
: m_Window(nullptr) {
    m_Window = glfwCreateWindow(width, height, title, nullptr, nullptr);
    if (!m_Window) {
        throw std::runtime_error("Failed to create GLFW window");
    }
}

Platform::Window::~Window() {
    if (m_Window) {
        glfwDestroyWindow(m_Window);
    }
}

void Platform::Window::makeContextCurrent() {
    glfwMakeContextCurrent(m_Window);
}

void Platform::Window::swapBuffers() {
    glfwSwapBuffers(m_Window);
}

bool Platform::Window::shouldClose() const {
    return glfwWindowShouldClose(m_Window);
}

GLFWwindow* Platform::Window::getHandle() const {
    return m_Window;
}
