#include "Graphics/VertexBuffer.hpp"
#include <GL/glew.h>
#include <utility>

Graphics::VertexBuffer::VertexBuffer(const float* vertices, size_t size)
: m_BufferId(0) {
    glGenBuffers(1, &m_BufferId);
    glBindBuffer(GL_ARRAY_BUFFER, m_BufferId);
    glBufferData(GL_ARRAY_BUFFER, size, vertices, GL_STATIC_DRAW);
}

Graphics::VertexBuffer::~VertexBuffer() {
    if (m_BufferId != 0) {
        glDeleteBuffers(1, &m_BufferId);
    }
}

Graphics::VertexBuffer::VertexBuffer(VertexBuffer&& other) noexcept
: m_BufferId(other.m_BufferId) {
    other.m_BufferId = 0;
}

Graphics::VertexBuffer& Graphics::VertexBuffer::operator=(VertexBuffer&& other) noexcept {
    if (this != &other) {
        if (m_BufferId != 0) {
            glDeleteBuffers(1, &m_BufferId);
        }
        m_BufferId = other.m_BufferId;
        other.m_BufferId = 0;
    }
    return *this;
}

void Graphics::VertexBuffer::bind() const {
    glBindBuffer(GL_ARRAY_BUFFER, m_BufferId);
}

void Graphics::VertexBuffer::unbind() const {
    glBindBuffer(GL_ARRAY_BUFFER, 0);
}

unsigned int Graphics::VertexBuffer::getId() const {
    return m_BufferId;
}
