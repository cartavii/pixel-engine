#include "Graphics/Transformable.hpp"

Graphics::Transformable::Transformable()
: m_Position(0.0f, 0.0f)
, m_Origin(0.0f, 0.0f) {}

Graphics::Transformable::Transformable(const glm::vec2& position)
: m_Position(position)
, m_Origin(0.0f, 0.0f) {}

Graphics::Transformable::Transformable(const glm::vec2& position, const glm::vec2& origin)
: m_Position(position)
, m_Origin(origin) {}

void Graphics::Transformable::setPosition(const glm::vec2& position) {
    m_Position = position;
}

void Graphics::Transformable::setOrigin(const glm::vec2& origin) {
    m_Origin = origin;
}

const glm::vec2& Graphics::Transformable::getPosition() const {
    return m_Position;
}

const glm::vec2& Graphics::Transformable::getOrigin() const {
    return m_Origin;
}
