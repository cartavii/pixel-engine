#ifndef GRAPHICS_SHADER_HPP
#define GRAPHICS_SHADER_HPP

#include "Graphics/Api.hpp"
#include "Graphics/Uniform.hpp"
#include <string>

namespace Graphics {
class GRAPHICS_API Shader {
public:
    Shader(const std::string& vertexPath, const std::string& fragmentPath);
    ~Shader();

    Shader(const Shader&) = delete;
    Shader& operator=(const Shader&) = delete;

    Shader(Shader&& other) noexcept;
    Shader& operator=(Shader&& other) noexcept;

    void use();
    void unbind();

    template<typename T>
    void setUniform(const Uniform<T>& uniform);

    template<typename T>
    Uniform<T> getUniform(const std::string& name, const T& defaultValue = T());

    unsigned int getId() const;

private:
    std::string readFile(const std::string& filePath);
    unsigned int compileShader(unsigned int type, const char* source);
    unsigned int createProgram(unsigned int vertexShader, unsigned int fragmentShader);

    unsigned int m_ProgramId;
};
} // Graphics

#include "Graphics/Shader.inl"

#endif // GRAPHICS_SHADER_HPP
