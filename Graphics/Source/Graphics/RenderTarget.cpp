#include "Graphics/RenderTarget.hpp"
#include <GL/glew.h>

Graphics::RenderTarget::RenderTarget(FrameBuffer& frameBuffer) : m_FrameBuffer(frameBuffer) {}

void Graphics::RenderTarget::clear(const Color& color) {
    m_FrameBuffer.bind();
    glClearColor(color.r, color.g, color.b, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
}
