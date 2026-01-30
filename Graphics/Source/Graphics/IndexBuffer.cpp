#include "Graphics/IndexBuffer.hpp"
#include <GL/glew.h>
#include <utility>

Graphics::IndexBuffer::IndexBuffer(const unsigned int* indices, size_t count)
: m_BufferId(0)
, m_Count(static_cast<unsigned int>(count)) {
    glGenBuffers(1, &m_BufferId);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, m_BufferId);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, count * sizeof(unsigned int), indices, GL_STATIC_DRAW);
}

Graphics::IndexBuffer::~IndexBuffer() {
    if (m_BufferId != 0) {
        glDeleteBuffers(1, &m_BufferId);
    }
}

Graphics::IndexBuffer::IndexBuffer(IndexBuffer&& other) noexcept
: m_BufferId(other.m_BufferId)
, m_Count(other.m_Count) {
    other.m_BufferId = 0;
    other.m_Count = 0;
}

Graphics::IndexBuffer& Graphics::IndexBuffer::operator=(IndexBuffer&& other) noexcept {
    if (this != &other) {
        if (m_BufferId != 0) {
            glDeleteBuffers(1, &m_BufferId);
        }
        m_BufferId = other.m_BufferId;
        m_Count = other.m_Count;
        other.m_BufferId = 0;
        other.m_Count = 0;
    }
    return *this;
}

void Graphics::IndexBuffer::bind() const {
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, m_BufferId);
}

void Graphics::IndexBuffer::unbind() const {
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, 0);
}

unsigned int Graphics::IndexBuffer::getCount() const {
    return m_Count;
}

unsigned int Graphics::IndexBuffer::getId() const {
    return m_BufferId;
}
