#ifndef GRAPHICS_VERTEXBUFFER_HPP
#define GRAPHICS_VERTEXBUFFER_HPP

#include "Graphics/Api.hpp"
#include <cstddef>

namespace Graphics {
class GRAPHICS_API VertexBuffer {
public:
    VertexBuffer(const float* vertices, size_t size);
    ~VertexBuffer();

    VertexBuffer(const VertexBuffer&) = delete;
    VertexBuffer& operator=(const VertexBuffer&) = delete;

    VertexBuffer(VertexBuffer&& other) noexcept;
    VertexBuffer& operator=(VertexBuffer&& other) noexcept;

    void bind() const;
    void unbind() const;

    unsigned int getId() const;

private:
    unsigned int m_BufferId;
};
} // namespace Graphics

#endif // GRAPHICS_VERTEXBUFFER_HPP
