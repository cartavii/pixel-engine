#ifndef GRAPHICS_INDEXBUFFER_HPP
#define GRAPHICS_INDEXBUFFER_HPP

#include "Graphics/Api.hpp"
#include <cstddef>

namespace Graphics {
class GRAPHICS_API IndexBuffer {
public:
    IndexBuffer(const unsigned int* indices, size_t count);
    ~IndexBuffer();

    IndexBuffer(const IndexBuffer&) = delete;
    IndexBuffer& operator=(const IndexBuffer&) = delete;

    IndexBuffer(IndexBuffer&& other) noexcept;
    IndexBuffer& operator=(IndexBuffer&& other) noexcept;

    void bind() const;
    void unbind() const;

    unsigned int getCount() const;
    unsigned int getId() const;

private:
    unsigned int m_BufferId;
    unsigned int m_Count;
};
} // namespace Graphics

#endif // GRAPHICS_INDEXBUFFER_HPP
