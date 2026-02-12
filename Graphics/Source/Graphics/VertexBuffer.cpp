#include "Graphics/VertexBuffer.hpp"
#include <GL/glew.h>

Graphics::VertexBuffer::VertexBuffer() {
    glGenBuffers(1, &m_Id);
    glBindBuffer(GL_ARRAY_BUFFER, m_Id);
}

Graphics::VertexBuffer::VertexBuffer(const void* vertices, const size_t size) {
    glGenBuffers(1, &m_Id);
    glBindBuffer(GL_ARRAY_BUFFER, m_Id);
    glBufferData(GL_ARRAY_BUFFER, size, vertices, GL_STATIC_DRAW);
}

Graphics::VertexBuffer::~VertexBuffer() {
    if (m_Id != 0) {
        glDeleteBuffers(1, &m_Id);
    }
}

void Graphics::VertexBuffer::bind() {
    if (isBound(GL_ARRAY_BUFFER_BINDING)) { return; }
    glBindBuffer(GL_ARRAY_BUFFER, m_Id);
}

void Graphics::VertexBuffer::unbind() {
    glBindBuffer(GL_ARRAY_BUFFER, 0);
}

Graphics::VertexBuffer::VertexBuffer(VertexBuffer&& other) noexcept {
    m_Id = other.m_Id;
    other.m_Id = 0;
}

Graphics::VertexBuffer& Graphics::VertexBuffer::operator=(VertexBuffer&& other) noexcept {
    if (this != &other) {
        if (m_Id != 0) {
            glDeleteBuffers(1, &m_Id);
        }
        m_Id = other.m_Id;
        other.m_Id = 0;
    }
    return *this;
}
