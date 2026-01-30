#include "Graphics/RenderWindow.hpp"
#include "Graphics/GraphicsApi.hpp"
#include <GL/glew.h>

Graphics::RenderWindow::RenderWindow(int width, int height, const char* title)
: m_Width(width)
, m_Height(height)
, m_Window(std::make_unique<Platform::Window>(width, height, title)) {
    m_Window->makeContextCurrent();
    GraphicsApi::getInstance();
    glViewport(0, 0, width, height);
}

Graphics::RenderWindow::~RenderWindow() = default;

void Graphics::RenderWindow::clear(const glm::vec4& color) {
    glClearColor(color.r, color.g, color.b, color.a);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
}

void Graphics::RenderWindow::display() {
    m_Window->swapBuffers();
}

int Graphics::RenderWindow::getWidth() const {
    return m_Width;
}

int Graphics::RenderWindow::getHeight() const {
    return m_Height;
}

bool Graphics::RenderWindow::isOpen() const {
    return !m_Window->shouldClose();
}

Platform::Window* Graphics::RenderWindow::getWindow() const {
    return m_Window.get();
}
