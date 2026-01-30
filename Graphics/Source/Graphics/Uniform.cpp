#include "Graphics/Uniform.hpp"

template class Graphics::Uniform<int>;
template class Graphics::Uniform<float>;
template class Graphics::Uniform<glm::vec2>;
template class Graphics::Uniform<glm::vec3>;
template class Graphics::Uniform<glm::vec4>;
template class Graphics::Uniform<glm::mat3>;
template class Graphics::Uniform<glm::mat4>;

template<typename T>
Graphics::Uniform<T>::Uniform(const std::string& name, const T& value)
: m_Name(name)
, m_Value(value) {}

template<typename T>
const std::string& Graphics::Uniform<T>::getName() const {
    return m_Name;
}

template<typename T>
const T& Graphics::Uniform<T>::getValue() const {
    return m_Value;
}

template<typename T>
void Graphics::Uniform<T>::setValue(const T& value) {
    m_Value = value;
}
