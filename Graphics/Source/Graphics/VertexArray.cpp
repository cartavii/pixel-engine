#include "Graphics/VertexArray.hpp"
#include <GL/glew.h>
#include <utility>

Graphics::VertexArray::VertexArray()
: m_ArrayId(0) {
    glGenVertexArrays(1, &m_ArrayId);
}

Graphics::VertexArray::~VertexArray() {
    if (m_ArrayId != 0) {
        glDeleteVertexArrays(1, &m_ArrayId);
    }
}

Graphics::VertexArray::VertexArray(VertexArray&& other) noexcept
: m_ArrayId(other.m_ArrayId) {
    other.m_ArrayId = 0;
}

Graphics::VertexArray& Graphics::VertexArray::operator=(VertexArray&& other) noexcept {
    if (this != &other) {
        if (m_ArrayId != 0) {
            glDeleteVertexArrays(1, &m_ArrayId);
        }
        m_ArrayId = other.m_ArrayId;
        other.m_ArrayId = 0;
    }
    return *this;
}

void Graphics::VertexArray::bind() const {
    glBindVertexArray(m_ArrayId);
}

void Graphics::VertexArray::unbind() const {
    glBindVertexArray(0);
}

unsigned int Graphics::VertexArray::getId() const {
    return m_ArrayId;
}
