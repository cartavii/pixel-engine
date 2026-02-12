#ifndef GRAPHICS_RECTANGLE_HPP
#define GRAPHICS_RECTANGLE_HPP

#include "Graphics/Transformable.hpp"
#include "Graphics/Vertex.hpp"

namespace Graphics {
class GRAPHICS_API Rectangle : public Transformable {
public:
    Rectangle(const glm::vec2& position, const glm::vec2& size);

    Rectangle(const Rectangle&) = delete;
    Rectangle& operator=(const Rectangle&) = delete;

    void setSize(const glm::vec2& size);

    const glm::vec2& getSize() const;
    SimpleVertex getTopLeftVertex() const;
    SimpleVertex getTopRightVertex() const;
    SimpleVertex getBottomRightVertex() const;
    SimpleVertex getBottomLeftVertex() const;

protected:
    glm::vec2 m_Size;
};
} // Graphics

#endif // GRAPHICS_RECTANGLE_HPP
