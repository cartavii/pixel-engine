#include "Graphics/RectangleShape.hpp"

Graphics::RectangleShape::RectangleShape(const glm::vec2& position, const glm::vec2& size)
: Rectangle(position, size)
, m_TopLeftColor(1.0f, 1.0f, 1.0f, 1.0f)
, m_TopRightColor(1.0f, 1.0f, 1.0f, 1.0f)
, m_BottomRightColor(1.0f, 1.0f, 1.0f, 1.0f)
, m_BottomLeftColor(1.0f, 1.0f, 1.0f, 1.0f) {}

Graphics::RectangleShape::RectangleShape(const glm::vec2& position, const glm::vec2& size, const glm::vec4& color)
: Rectangle(position, size)
, m_TopLeftColor(color)
, m_TopRightColor(color)
, m_BottomRightColor(color)
, m_BottomLeftColor(color) {}

Graphics::RectangleShape::RectangleShape(const glm::vec2& position, const glm::vec2& size,
                                         const glm::vec4& topLeftColor, const glm::vec4& topRightColor,
                                         const glm::vec4& bottomRightColor, const glm::vec4& bottomLeftColor)
: Rectangle(position, size)
, m_TopLeftColor(topLeftColor)
, m_TopRightColor(topRightColor)
, m_BottomRightColor(bottomRightColor)
, m_BottomLeftColor(bottomLeftColor) {}

void Graphics::RectangleShape::setColor(const glm::vec4& color) {
    m_TopLeftColor = color;
    m_TopRightColor = color;
    m_BottomRightColor = color;
    m_BottomLeftColor = color;
}

void Graphics::RectangleShape::setColors(const glm::vec4& topLeftColor, const glm::vec4& topRightColor,
                                         const glm::vec4& bottomRightColor, const glm::vec4& bottomLeftColor) {
    m_TopLeftColor = topLeftColor;
    m_TopRightColor = topRightColor;
    m_BottomRightColor = bottomRightColor;
    m_BottomLeftColor = bottomLeftColor;
}

Graphics::ShapeVertex Graphics::RectangleShape::getTopLeftVertex() const {
    return { Rectangle::getTopLeftVertex().position, m_TopLeftColor };
}

Graphics::ShapeVertex Graphics::RectangleShape::getTopRightVertex() const {
    return { Rectangle::getTopRightVertex().position, m_TopRightColor };
}

Graphics::ShapeVertex Graphics::RectangleShape::getBottomRightVertex() const {
    return { Rectangle::getBottomRightVertex().position, m_BottomRightColor };
}

Graphics::ShapeVertex Graphics::RectangleShape::getBottomLeftVertex() const {
    return { Rectangle::getBottomLeftVertex().position, m_BottomLeftColor };
}
