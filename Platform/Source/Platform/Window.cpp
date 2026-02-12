#include "Platform/Window.hpp"

#include <GLFW/glfw3.h>
#include <stdexcept>

Platform::Window::Window(int width, int height, const char* title)
: m_Window(nullptr) {
    m_Window = glfwCreateWindow(width, height, title, nullptr, nullptr);
    if (!m_Window) {
        throw std::runtime_error("Failed to create GLFW window");
    }
    glfwSetWindowUserPointer(m_Window, this);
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

bool Platform::Window::isOpen() const {
    return !glfwWindowShouldClose(m_Window);
}

Platform::WindowSize Platform::Window::getSize() const {
    WindowSize size{};
    glfwGetWindowSize(m_Window, &size.width, &size.heigth);
    return size;
}

GLFWwindow* Platform::Window::getHandle() const {
    return m_Window;
}

void Platform::Window::setResizeCallback(std::function<void(int, int)> callback) {
    m_ResizeCallback = std::move(callback);
    glfwSetWindowSizeCallback(m_Window,
                              [](GLFWwindow* window, int width, int height) {
                                  auto* self = static_cast<Window*>(glfwGetWindowUserPointer(window));
                                  if (self && self->m_ResizeCallback) {
                                      self->m_ResizeCallback(width, height);
                                  }
                              });
}

void Platform::Window::setFrameBufferResizeCallback(std::function<void(int, int)> callback) {
    m_FrameBufferResizeCallback = std::move(callback);
    glfwSetFramebufferSizeCallback(m_Window,
                                   [](GLFWwindow* window, int width, int height) {
                                       auto* self = static_cast<Window*>(glfwGetWindowUserPointer(window));
                                       if (self && self->m_FrameBufferResizeCallback) {
                                           self->m_FrameBufferResizeCallback(width, height);
                                       }
                                   });
}
