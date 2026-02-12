#ifndef GRAPHICS_FRAMEBUFFER_HPP
#define GRAPHICS_FRAMEBUFFER_HPP

#include "Graphics/Api.hpp"
#include "Graphics/Resource.hpp"

namespace Graphics {
class GRAPHICS_API FrameBuffer : public Resource<FrameBuffer> {
public:
    FrameBuffer();
    ~FrameBuffer();

    FrameBuffer(const FrameBuffer&) = delete;
    FrameBuffer& operator=(const FrameBuffer&) = delete;
    FrameBuffer(FrameBuffer&& other) noexcept;
    FrameBuffer& operator=(FrameBuffer&& other) noexcept;

    void bind();
    void unbind();

    static FrameBuffer& getDefault();

private:
    explicit FrameBuffer(unsigned int id);
};
} // Graphics

#endif // GRAPHICS_FRAMEBUFFER_HPP
