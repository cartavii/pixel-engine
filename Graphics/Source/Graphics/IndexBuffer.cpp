#include "Graphics/IndexBuffer.hpp"
#include <GL/glew.h>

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
