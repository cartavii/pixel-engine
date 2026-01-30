#ifndef GRAPHICS_UNIFORM_INL
#define GRAPHICS_UNIFORM_INL

#include "Graphics/Uniform.hpp"
#include "Graphics/Api.hpp"
#include <glm/glm.hpp>

namespace Graphics {
extern template class GRAPHICS_API Uniform<int>;
extern template class GRAPHICS_API Uniform<float>;
extern template class GRAPHICS_API Uniform<glm::vec2>;
extern template class GRAPHICS_API Uniform<glm::vec3>;
extern template class GRAPHICS_API Uniform<glm::vec4>;
extern template class GRAPHICS_API Uniform<glm::mat3>;
extern template class GRAPHICS_API Uniform<glm::mat4>;
} // Graphics

#endif // GRAPHICS_UNIFORM_INL
