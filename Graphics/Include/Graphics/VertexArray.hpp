#ifndef GRAPHICS_VERTEXARRAY_HPP
#define GRAPHICS_VERTEXARRAY_HPP

#include "Graphics/Api.hpp"

namespace Graphics {
class BufferLayout;
class VertexBuffer;

class GRAPHICS_API VertexArray {
public:
    VertexArray();
    ~VertexArray();

    VertexArray(const VertexArray&) = delete;
    VertexArray& operator=(const VertexArray&) = delete;

    VertexArray(VertexArray&& other) noexcept;
    VertexArray& operator=(VertexArray&& other) noexcept;

    void bind() const;
    void unbind() const;
    void setLayout(const VertexBuffer& vbo, const BufferLayout& layout);

    unsigned int getId() const;

private:
    unsigned int m_ArrayId;
};
} // namespace Graphics

#endif // GRAPHICS_VERTEXARRAY_HPP
