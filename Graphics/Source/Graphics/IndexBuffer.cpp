#include "Graphics/IndexBuffer.hpp"
#include <GL/glew.h>

Graphics::IndexBuffer::IndexBuffer() : m_Count(0) {
    glGenBuffers(1, &m_Id);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, m_Id);
}

Graphics::IndexBuffer::IndexBuffer(const unsigned int* indices, const size_t count)
: m_Count(static_cast<unsigned int>(count)) {
    glGenBuffers(1, &m_Id);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, m_Id);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, count * sizeof(unsigned int), indices, GL_STATIC_DRAW);
}

Graphics::IndexBuffer::~IndexBuffer() {
    if (m_Id != 0) {
        glDeleteBuffers(1, &m_Id);
    }
}

void Graphics::IndexBuffer::bind() {
    if (isBound(GL_ELEMENT_ARRAY_BUFFER_BINDING)) { return; }
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, m_Id);
}

void Graphics::IndexBuffer::unbind() {
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, 0);
}

unsigned int Graphics::IndexBuffer::getCount() const {
    return m_Count;
}

Graphics::IndexBuffer::IndexBuffer(IndexBuffer&& other) noexcept
: m_Count(other.m_Count) {
    m_Id = other.m_Id;
    other.m_Id = 0;
    other.m_Count = 0;
}

Graphics::IndexBuffer& Graphics::IndexBuffer::operator=(IndexBuffer&& other) noexcept {
    if (this != &other) {
        if (m_Id != 0) {
            glDeleteBuffers(1, &m_Id);
        }
        m_Id = other.m_Id;
        m_Count = other.m_Count;
        other.m_Id = 0;
        other.m_Count = 0;
    }
    return *this;
}
