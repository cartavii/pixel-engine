#include "Graphics/GraphicsApi.hpp"

#include <GL/glew.h>
#include <stdexcept>

Graphics::GraphicsApi& Graphics::GraphicsApi::getInstance() {
    static GraphicsApi instance;
    return instance;
}

Graphics::GraphicsApi::GraphicsApi() {
    glewExperimental = GL_TRUE;
    if (glewInit() != GLEW_OK) {
        throw std::runtime_error("Failed to initialize GLEW");
    }
}
