#include "Graphics/View.hpp"
#include <glm/gtc/matrix_transform.hpp>

Graphics::View::View()
: m_Center(0.0f, 0.0f)
, m_Size(0.0f, 0.0f)
, m_Zoom(1.0f) {}

Graphics::View::View(const glm::vec2& center, const glm::vec2& size)
: m_Center(center)
, m_Size(size)
, m_Zoom(1.0f) {}

void Graphics::View::setCenter(const glm::vec2& center) {
    m_Center = center;
}

void Graphics::View::setSize(const glm::vec2& size) {
    m_Size = size;
}

void Graphics::View::setZoom(float zoom) {
    m_Zoom = zoom;
}

const glm::vec2& Graphics::View::getCenter() const {
    return m_Center;
}

const glm::vec2& Graphics::View::getSize() const {
    return m_Size;
}

float Graphics::View::getZoom() const {
    return m_Zoom;
}

glm::mat4 Graphics::View::getViewMatrix() const {
    const auto half = (m_Size / m_Zoom) * 0.5f;
    return glm::ortho(m_Center.x - half.x, m_Center.x + half.x,
                      m_Center.y + half.y, m_Center.y - half.y);
}
