#ifndef GRAPHICS_RENDER_TARGET_HPP
#define GRAPHICS_RENDER_TARGET_HPP

#include "Graphics/FrameBuffer.hpp"
#include <glm/vec3.hpp>

typedef glm::vec3 Color;

namespace Graphics {
class RenderTarget {
public:
    explicit RenderTarget(FrameBuffer& frameBuffer);

    void clear(const Color& color);

private:
    FrameBuffer& m_FrameBuffer;
};
} // Graphics

#endif // GRAPHICS_RENDER_TARGET_HPP
