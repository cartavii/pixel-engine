#ifndef GRAPHICS_DRAWABLE_HPP
#define GRAPHICS_DRAWABLE_HPP

#include "Graphics/RenderTarget.hpp"

namespace Graphics {
class GRAPHICS_API Renderer {
public:
    virtual ~Renderer() = default;

protected:
    void setRenderTargetActive(RenderTarget& renderTarget);
};
} // Graphics

#endif // GRAPHICS_DRAWABLE_HPP
