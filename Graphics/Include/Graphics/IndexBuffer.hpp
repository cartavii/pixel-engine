#ifndef GRAPHICS_INDEXBUFFER_HPP
#define GRAPHICS_INDEXBUFFER_HPP

#include "Graphics/Api.hpp"
#include "Graphics/Resource.hpp"
#include <cstddef>

namespace Graphics {
class GRAPHICS_API IndexBuffer : public Resource<IndexBuffer> {
public:
    IndexBuffer();
    IndexBuffer(const unsigned int* indices, size_t count);
    ~IndexBuffer();

    IndexBuffer(const IndexBuffer&) = delete;
    IndexBuffer& operator=(const IndexBuffer&) = delete;
    IndexBuffer(IndexBuffer&& other) noexcept;
    IndexBuffer& operator=(IndexBuffer&& other) noexcept;

    void bind();
    void unbind();

    unsigned int getCount() const;

private:
    unsigned int m_Count;
};
} // Graphics

#endif // GRAPHICS_INDEXBUFFER_HPP
