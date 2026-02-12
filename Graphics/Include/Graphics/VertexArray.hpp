#ifndef GRAPHICS_VERTEXARRAY_HPP
#define GRAPHICS_VERTEXARRAY_HPP

#include "Graphics/Api.hpp"
#include "Graphics/Resource.hpp"

namespace Graphics {
class BufferLayout;
class VertexBuffer;

class GRAPHICS_API VertexArray : public Resource<VertexArray> {
public:
    VertexArray();
    ~VertexArray();

    VertexArray(const VertexArray&) = delete;
    VertexArray& operator=(const VertexArray&) = delete;
    VertexArray(VertexArray&& other) noexcept;
    VertexArray& operator=(VertexArray&& other) noexcept;

    void bind();
    void unbind();
    void setLayout(VertexBuffer& vbo, BufferLayout& layout);
};
} // Graphics

#endif // GRAPHICS_VERTEXARRAY_HPP
