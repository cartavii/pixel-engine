#include "Graphics/RenderWindow.hpp"
#include "Graphics/GraphicsApi.hpp"
#include <GL/glew.h>

Graphics::RenderWindow::RenderWindow(int width, int height, const char* title)
: Window(width, height, title)
, RenderTarget(FrameBuffer::getDefault()) {
    makeContextCurrent();
    GraphicsApi::getInstance();
    getView().setSize(glm::vec2(width, height));
    setFrameBufferResizeCallback([](int width, int height) {
        glViewport(0, 0, width, height);
    });
}

void Graphics::RenderWindow::clear(const glm::vec4& color) {
    RenderTarget::clear(color);
}

void Graphics::RenderWindow::display() {
    swapBuffers();
}
