#ifndef GRAPHICS_FRAME_HPP
#define GRAPHICS_FRAME_HPP

#include "Graphics/Api.hpp"
#include <glm/glm.hpp>

namespace Graphics {
class GRAPHICS_API Frame {
public:
    virtual ~Frame() = default;

    Frame(const Frame&) = delete;
    Frame& operator=(const Frame&) = delete;

    virtual void clear(const glm::vec4& color = glm::vec4(0.0f, 0.0f, 0.0f, 1.0f)) = 0;
    virtual void display() = 0;

    virtual int getWidth() const = 0;
    virtual int getHeight() const = 0;

protected:
    Frame() = default;
};
} // namespace Graphics

#endif // GRAPHICS_FRAME_HPP
