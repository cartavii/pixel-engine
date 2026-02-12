#include "Graphics/RectangleRenderer.hpp"
#include "Graphics/RectangleShape.hpp"
#include "Graphics/BufferLayout.hpp"
#include <GL/glew.h>

Graphics::RectangleRenderer::RectangleRenderer()
: m_Shader("Resources/Shaders/Graphics/Rectangle/vertex.glsl",
           "Resources/Shaders/Graphics/Rectangle/fragment.glsl") {
    const unsigned int indices[] = {
        0, 1, 2,
        2, 3, 0
    };

    m_Ibo = IndexBuffer(indices, 6);
    m_Vbo = VertexBuffer(nullptr, 0);

    m_Layout = BufferLayout({
        VertexAttribute(ShaderDataType::Float2, "aPosition"),
        VertexAttribute(ShaderDataType::Float4, "aColor")
    });

    m_Vao.bind();
    m_Vbo.bind();
    m_Ibo.bind();
    m_Vao.setLayout(m_Vbo, m_Layout);
    m_Vao.unbind();
}

void Graphics::RectangleRenderer::updateBuffers(const RectangleShape& shape) {
    const ShapeVertex vertices[] = {
        shape.getTopLeftVertex(),
        shape.getTopRightVertex(),
        shape.getBottomRightVertex(),
        shape.getBottomLeftVertex()
    };

    m_Vao.bind();
    m_Vbo.bind();
    glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_DYNAMIC_DRAW);
    m_Vao.unbind();
}

void Graphics::RectangleRenderer::render(RenderTarget& renderTarget, const RectangleShape& shape) {
    setRenderTargetActive(renderTarget);
    updateBuffers(shape);
    m_Shader.use();
    m_Shader.setUniform(m_Shader.getUniform("u_View", renderTarget.getView().getViewMatrix()));
    m_Vao.bind();
    glDrawElements(GL_TRIANGLES, 6, GL_UNSIGNED_INT, 0);
    m_Vao.unbind();
}
