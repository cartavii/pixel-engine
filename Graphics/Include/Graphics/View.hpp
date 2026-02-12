#ifndef GRAPHICS_VIEW_HPP
#define GRAPHICS_VIEW_HPP

#include "Graphics/Api.hpp"
#include <glm/glm.hpp>

namespace Graphics {
class GRAPHICS_API View {
public:
    View();
    View(const glm::vec2& center, const glm::vec2& size);

    void setCenter(const glm::vec2& center);
    void setSize(const glm::vec2& size);
    void setZoom(float zoom);

    const glm::vec2& getCenter() const;
    const glm::vec2& getSize() const;
    float getZoom() const;

    glm::mat4 getViewMatrix() const;

private:
    glm::vec2 m_Center;
    glm::vec2 m_Size;
    float m_Zoom;
};
} // Graphics

#endif // GRAPHICS_VIEW_HPP
