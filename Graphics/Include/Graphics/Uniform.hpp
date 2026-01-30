#ifndef GRAPHICS_UNIFORM_HPP
#define GRAPHICS_UNIFORM_HPP

#include <string>

namespace Graphics {
template<typename T>
class Uniform {
public:
    Uniform(const std::string& name, const T& value);

    const std::string& getName() const;
    const T& getValue() const;
    void setValue(const T& value);

private:
    std::string m_Name;
    T m_Value;
};
} // Graphics

#include "Graphics/Uniform.inl"

#endif // GRAPHICS_UNIFORM_HPP
