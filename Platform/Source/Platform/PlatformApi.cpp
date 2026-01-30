#include "Platform/PlatformApi.hpp"

#include <GLFW/glfw3.h>
#include <stdexcept>

Platform::PlatformApi::PlatformApi() {
    if (!glfwInit()) {
        throw std::runtime_error("Failed to initialize GLFW");
    }
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
}

Platform::PlatformApi::~PlatformApi() {
    glfwTerminate();
}
