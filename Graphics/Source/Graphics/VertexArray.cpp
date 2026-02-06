#include "Graphics/VertexArray.hpp"
#include "Graphics/BufferLayout.hpp"
#include "Graphics/VertexBuffer.hpp"
#include <GL/glew.h>

Graphics::VertexArray::VertexArray() {
    glGenVertexArrays(1, &m_Id);
}

Graphics::VertexArray::~VertexArray() {
    if (m_Id != 0) {
        glDeleteVertexArrays(1, &m_Id);
    }
}

void Graphics::VertexArray::bind() {
    if (isBound(GL_VERTEX_ARRAY_BINDING)) { return; }
    glBindVertexArray(m_Id);
}

void Graphics::VertexArray::unbind() {
    glBindVertexArray(0);
}

void Graphics::VertexArray::setLayout(VertexBuffer& vbo, BufferLayout& layout) {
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
