#ifndef GRAPHICS_RECTANGLE_SHAPE_HPP
#define GRAPHICS_RECTANGLE_SHAPE_HPP

#include "Graphics/Rectangle.hpp"

namespace Graphics {
class GRAPHICS_API RectangleShape : public Rectangle {
public:
    RectangleShape(const glm::vec2& position, const glm::vec2& size);
    RectangleShape(const glm::vec2& position, const glm::vec2& size, const glm::vec4& color);
    RectangleShape(const glm::vec2& position, const glm::vec2& size,
                   const glm::vec4& topLeftColor, const glm::vec4& topRightColor,
                   const glm::vec4& bottomRightColor, const glm::vec4& bottomLeftColor);
    ~RectangleShape() = default;

    RectangleShape(const RectangleShape&) = delete;
    RectangleShape& operator=(const RectangleShape&) = delete;

    void setColor(const glm::vec4& color);
    void setColors(const glm::vec4& topLeftColor, const glm::vec4& topRightColor,
                   const glm::vec4& bottomRightColor, const glm::vec4& bottomLeftColor);

    ShapeVertex getTopLeftVertex() const;
    ShapeVertex getTopRightVertex() const;
    ShapeVertex getBottomRightVertex() const;
    ShapeVertex getBottomLeftVertex() const;

protected:
    glm::vec4 m_TopLeftColor;
    glm::vec4 m_TopRightColor;
    glm::vec4 m_BottomRightColor;
    glm::vec4 m_BottomLeftColor;
};
} // Graphics

#endif // GRAPHICS_RECTANGLE_SHAPE_HPP
