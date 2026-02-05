#include "Graphics/RenderWindow.hpp"
#include "Graphics/GraphicsApi.hpp"
#include <GL/glew.h>

Graphics::RenderWindow::RenderWindow(int width, int height, const char* title)
: RenderTarget(FrameBuffer::getDefault())
, m_Size(width, height)
, m_Window(std::make_unique<Platform::Window>(width, height, title)) {
    m_Window->makeContextCurrent();
    GraphicsApi::getInstance();
    glViewport(0, 0, width, height);
}

Graphics::RenderWindow::~RenderWindow() = default;

void Graphics::RenderWindow::clear(const glm::vec4& color) {
    RenderTarget::clear(color);
}

void Graphics::RenderWindow::display() {
    m_Window->swapBuffers();
}

bool Graphics::RenderWindow::isOpen() const {
    return !m_Window->shouldClose();
}

Platform::Window* Graphics::RenderWindow::getWindow() const {
    return m_Window.get();
}
