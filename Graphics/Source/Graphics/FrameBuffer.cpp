#include "Graphics/FrameBuffer.hpp"
#include <GL/glew.h>

Graphics::FrameBuffer::FrameBuffer() {
    glGenFramebuffers(1, &m_Id);
}

Graphics::FrameBuffer::~FrameBuffer() {
    if (unsigned int& id = m_Id; id != 0) {
        glDeleteFramebuffers(1, &id);
    }
}

void Graphics::FrameBuffer::bind() {
    if (isBound(GL_FRAMEBUFFER_BINDING)) { return; }
    glBindFramebuffer(GL_FRAMEBUFFER, m_Id);
}

void Graphics::FrameBuffer::unbind() {
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
}

Graphics::FrameBuffer& Graphics::FrameBuffer::getDefault() {
    static FrameBuffer defaultFrameBuffer(0);
    return defaultFrameBuffer;
}

Graphics::FrameBuffer::FrameBuffer(const unsigned int id) {
    m_Id = id;
}
