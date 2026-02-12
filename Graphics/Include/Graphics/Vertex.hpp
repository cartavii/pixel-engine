#ifndef GRAPHICS_VERTEX_HPP
#define GRAPHICS_VERTEX_HPP

#include "Graphics/Api.hpp"
#include "glm/vec2.hpp"
#include "glm/vec4.hpp"

namespace Graphics {
struct GRAPHICS_API SimpleVertex {
    glm::vec2 position;
};

struct GRAPHICS_API ShapeVertex {
    glm::vec2 position;
    glm::vec4 color;
};

struct GRAPHICS_API TextureShapeVertex {
    glm::vec2 position;
    glm::vec2 texCoord;
    glm::vec4 color;
};
}

#endif // GRAPHICS_VERTEX_HPP
