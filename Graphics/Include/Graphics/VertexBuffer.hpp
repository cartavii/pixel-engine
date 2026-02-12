#ifndef GRAPHICS_VERTEXBUFFER_HPP
#define GRAPHICS_VERTEXBUFFER_HPP

#include "Graphics/Api.hpp"
#include "Resource.hpp"
#include <cstddef>

namespace Graphics {
class GRAPHICS_API VertexBuffer : public Resource<VertexBuffer> {
public:
    VertexBuffer();
    VertexBuffer(const void* vertices, size_t size);
    ~VertexBuffer();

    VertexBuffer(const VertexBuffer&) = delete;
    VertexBuffer& operator=(const VertexBuffer&) = delete;
    VertexBuffer(VertexBuffer&& other) noexcept;
    VertexBuffer& operator=(VertexBuffer&& other) noexcept;

    void bind();
    void unbind();
};
} // Graphics

#endif // GRAPHICS_VERTEXBUFFER_HPP
