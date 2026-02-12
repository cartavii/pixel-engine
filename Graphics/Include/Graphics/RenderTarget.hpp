#ifndef GRAPHICS_RENDER_TARGET_HPP
#define GRAPHICS_RENDER_TARGET_HPP

#include "Graphics/FrameBuffer.hpp"
#include "Graphics/View.hpp"

namespace Graphics {
class GRAPHICS_API RenderTarget {
public:
    explicit RenderTarget(FrameBuffer& frameBuffer);

    void clear(const glm::vec4& color);

    View& getView();
    const View& getView() const;
    void setView(const View& view);

private:
    FrameBuffer& m_FrameBuffer;
    View m_View;

    friend class Renderer;
};
} // Graphics

#endif // GRAPHICS_RENDER_TARGET_HPP
