#ifndef GRAPHICS_TRANSFORMABLE_HPP
#define GRAPHICS_TRANSFORMABLE_HPP

#include "Graphics/Api.hpp"
#include <glm/glm.hpp>

namespace Graphics {
class GRAPHICS_API Transformable {
public:
    Transformable();
    Transformable(const glm::vec2& position);
    Transformable(const glm::vec2& position, const glm::vec2& origin);

    void setPosition(const glm::vec2& position);
    void setOrigin(const glm::vec2& origin);

    const glm::vec2& getPosition() const;
    const glm::vec2& getOrigin() const;

protected:

    glm::vec2 m_Position;
    glm::vec2 m_Origin;
};
} // Graphics

#endif // GRAPHICS_TRANSFORMABLE_HPP
