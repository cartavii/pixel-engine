#ifndef GRAPHICS_RECTANGLE_RENDERER_HPP
#define GRAPHICS_RECTANGLE_RENDERER_HPP

#include "Graphics/Renderer.hpp"
#include "Graphics/VertexArray.hpp"
#include "Graphics/VertexBuffer.hpp"
#include "Graphics/IndexBuffer.hpp"
#include "Graphics/BufferLayout.hpp"
#include "Graphics/Shader.hpp"

namespace Graphics {
class RectangleShape;

class GRAPHICS_API RectangleRenderer : public Renderer {
public:
    RectangleRenderer();
    ~RectangleRenderer() override = default;

    RectangleRenderer(const RectangleRenderer&) = delete;
    RectangleRenderer& operator=(const RectangleRenderer&) = delete;

    void render(RenderTarget& renderTarget, const RectangleShape& shape);

private:
    void updateBuffers(const RectangleShape& shape);

    VertexArray m_Vao;
    VertexBuffer m_Vbo;
    IndexBuffer m_Ibo;
    BufferLayout m_Layout;
    Shader m_Shader;
};
} // Graphics

#endif // GRAPHICS_RECTANGLE_RENDERER_HPP
