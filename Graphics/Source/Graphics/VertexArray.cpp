#include "Graphics/VertexArray.hpp"
#include "Graphics/BufferLayout.hpp"
#include "Graphics/VertexBuffer.hpp"
#include <GL/glew.h>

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

void Graphics::VertexArray::setLayout(const VertexBuffer& vbo, const BufferLayout& layout) {
    bind();
    vbo.bind();
    
    uint32_t attribIndex = 0;
    for (const auto& attribute : layout.getAttributes()) {
        glVertexAttribPointer(
            attribIndex,
            attribute.getComponentCount(),
            GL_FLOAT,
            attribute.isNormalized() ? GL_TRUE : GL_FALSE,
            layout.getStride(),
            (void*)(intptr_t)attribute.getOffset()
        );
        glEnableVertexAttribArray(attribIndex);
        ++attribIndex;
    }
    
    vbo.unbind();
    unbind();
}

unsigned int Graphics::VertexArray::getId() const {
    return m_ArrayId;
}
