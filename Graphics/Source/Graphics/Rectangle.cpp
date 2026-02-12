#include "Graphics/Rectangle.hpp"

Graphics::Rectangle::Rectangle(const glm::vec2& position, const glm::vec2& size)
: Transformable(position)
, m_Size(size) {}

void Graphics::Rectangle::setSize(const glm::vec2& size) {
    m_Size = size;
}

const glm::vec2& Graphics::Rectangle::getSize() const {
    return m_Size;
}

Graphics::SimpleVertex Graphics::Rectangle::getTopLeftVertex() const {
    return { m_Position - m_Origin };
}

Graphics::SimpleVertex Graphics::Rectangle::getTopRightVertex() const {
    return { m_Position + glm::vec2(m_Size.x, 0.0f) - m_Origin };
}

Graphics::SimpleVertex Graphics::Rectangle::getBottomRightVertex() const {
    return { m_Position + m_Size - m_Origin };
}

Graphics::SimpleVertex Graphics::Rectangle::getBottomLeftVertex() const {
    return { m_Position + glm::vec2(0.0f, m_Size.y) - m_Origin };
}
