#include "Graphics/FrameBuffer.hpp"
#include <GL/glew.h>

Graphics::FrameBuffer::FrameBuffer()
: m_Id(0) {
    glGenFramebuffers(1, &m_Id);
}

Graphics::FrameBuffer::~FrameBuffer() {
    if (m_Id != 0) {
        glDeleteFramebuffers(1, &m_Id);
    }
}

Graphics::FrameBuffer::FrameBuffer(FrameBuffer&& other) noexcept
: m_Id(other.m_Id) {
    other.m_Id = 0;
}

Graphics::FrameBuffer& Graphics::FrameBuffer::operator=(FrameBuffer&& other) noexcept {
    if (this != &other) {
        if (m_Id != 0) {
            glDeleteFramebuffers(1, &m_Id);
        }
        m_Id = other.m_Id;
        other.m_Id = 0;
    }
    return *this;
}

void Graphics::FrameBuffer::bind() {
    glBindFramebuffer(GL_FRAMEBUFFER, m_Id);
}

void Graphics::FrameBuffer::unbind() {
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
}

Graphics::FrameBuffer& Graphics::FrameBuffer::getDefault() {
    static FrameBuffer defaultFrameBuffer(0);
    return defaultFrameBuffer;
}

Graphics::FrameBuffer::FrameBuffer(unsigned int id) : m_Id(id) {}
