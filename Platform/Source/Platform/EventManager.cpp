#include "Platform/EventManager.hpp"

#include <GLFW/glfw3.h>

void Platform::EventManager::pollEvents() {
    glfwPollEvents();
}
