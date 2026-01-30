#ifndef GRAPHICS_SHADER_INL
#define GRAPHICS_SHADER_INL

#include "Graphics/Shader.hpp"

namespace Graphics {
extern template GRAPHICS_API void Shader::setUniform<int>      (const Uniform<int>&);
extern template GRAPHICS_API void Shader::setUniform<float>    (const Uniform<float>&);
extern template GRAPHICS_API void Shader::setUniform<glm::vec2>(const Uniform<glm::vec2>&);
extern template GRAPHICS_API void Shader::setUniform<glm::vec3>(const Uniform<glm::vec3>&);
extern template GRAPHICS_API void Shader::setUniform<glm::vec4>(const Uniform<glm::vec4>&);
extern template GRAPHICS_API void Shader::setUniform<glm::mat3>(const Uniform<glm::mat3>&);
extern template GRAPHICS_API void Shader::setUniform<glm::mat4>(const Uniform<glm::mat4>&);

extern template GRAPHICS_API Uniform<int>       Shader::getUniform<int>      (const std::string&, const int&);
extern template GRAPHICS_API Uniform<float>     Shader::getUniform<float>    (const std::string&, const float&);
extern template GRAPHICS_API Uniform<glm::vec2> Shader::getUniform<glm::vec2>(const std::string&, const glm::vec2&);
extern template GRAPHICS_API Uniform<glm::vec3> Shader::getUniform<glm::vec3>(const std::string&, const glm::vec3&);
extern template GRAPHICS_API Uniform<glm::vec4> Shader::getUniform<glm::vec4>(const std::string&, const glm::vec4&);
extern template GRAPHICS_API Uniform<glm::mat3> Shader::getUniform<glm::mat3>(const std::string&, const glm::mat3&);
extern template GRAPHICS_API Uniform<glm::mat4> Shader::getUniform<glm::mat4>(const std::string&, const glm::mat4&);
} // Graphics

#endif // GRAPHICS_SHADER_INL
