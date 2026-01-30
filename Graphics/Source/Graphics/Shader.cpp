#include "Graphics/Shader.hpp"
#include <GL/glew.h>
#include <glm/gtc/type_ptr.hpp>
#include <fstream>
#include <sstream>
#include <stdexcept>

Graphics::Shader::Shader(const std::string& vertexPath, const std::string& fragmentPath)
: m_ProgramId(0) {
    std::string vertexCode = readFile(vertexPath);
    std::string fragmentCode = readFile(fragmentPath);
    
    unsigned int vertexShader = compileShader(GL_VERTEX_SHADER, vertexCode.c_str());
    unsigned int fragmentShader = compileShader(GL_FRAGMENT_SHADER, fragmentCode.c_str());
    
    m_ProgramId = createProgram(vertexShader, fragmentShader);
    
    glDeleteShader(vertexShader);
    glDeleteShader(fragmentShader);
}

Graphics::Shader::~Shader() {
    if (m_ProgramId != 0) {
        glDeleteProgram(m_ProgramId);
    }
}

Graphics::Shader::Shader(Shader&& other) noexcept
: m_ProgramId(other.m_ProgramId) {
    other.m_ProgramId = 0;
}

Graphics::Shader& Graphics::Shader::operator=(Shader&& other) noexcept {
    if (this != &other) {
        if (m_ProgramId != 0) {
            glDeleteProgram(m_ProgramId);
        }
        m_ProgramId = other.m_ProgramId;
        other.m_ProgramId = 0;
    }
    return *this;
}

void Graphics::Shader::use() {
    glUseProgram(m_ProgramId);
}

void Graphics::Shader::unbind() {
    glUseProgram(0);
}

unsigned int Graphics::Shader::getId() const {
    return m_ProgramId;
}

template<typename T>
void Graphics::Shader::setUniform(const Uniform<T>& uniform) {
    int location = glGetUniformLocation(m_ProgramId, uniform.getName().c_str());
    if (location == -1) return;
    
    const T& value = uniform.getValue();
    
    if constexpr (std::is_same_v<T, int>) {
        glUniform1i(location, value);
    } else if constexpr (std::is_same_v<T, float>) {
        glUniform1f(location, value);
    } else if constexpr (std::is_same_v<T, glm::vec2>) {
        glUniform2fv(location, 1, glm::value_ptr(value));
    } else if constexpr (std::is_same_v<T, glm::vec3>) {
        glUniform3fv(location, 1, glm::value_ptr(value));
    } else if constexpr (std::is_same_v<T, glm::vec4>) {
        glUniform4fv(location, 1, glm::value_ptr(value));
    } else if constexpr (std::is_same_v<T, glm::mat3>) {
        glUniformMatrix3fv(location, 1, GL_FALSE, glm::value_ptr(value));
    } else if constexpr (std::is_same_v<T, glm::mat4>) {
        glUniformMatrix4fv(location, 1, GL_FALSE, glm::value_ptr(value));
    }
}

template void Graphics::Shader::setUniform<int>      (const Uniform<int>&);
template void Graphics::Shader::setUniform<float>    (const Uniform<float>&);
template void Graphics::Shader::setUniform<glm::vec2>(const Uniform<glm::vec2>&);
template void Graphics::Shader::setUniform<glm::vec3>(const Uniform<glm::vec3>&);
template void Graphics::Shader::setUniform<glm::vec4>(const Uniform<glm::vec4>&);
template void Graphics::Shader::setUniform<glm::mat3>(const Uniform<glm::mat3>&);
template void Graphics::Shader::setUniform<glm::mat4>(const Uniform<glm::mat4>&);

template<typename T>
Graphics::Uniform<T> Graphics::Shader::getUniform(const std::string& name, const T& defaultValue) {
    return Uniform<T>(name, defaultValue);
}

template Graphics::Uniform<int>       Graphics::Shader::getUniform<int>      (const std::string&, const int&);
template Graphics::Uniform<float>     Graphics::Shader::getUniform<float>    (const std::string&, const float&);
template Graphics::Uniform<glm::vec2> Graphics::Shader::getUniform<glm::vec2>(const std::string&, const glm::vec2&);
template Graphics::Uniform<glm::vec3> Graphics::Shader::getUniform<glm::vec3>(const std::string&, const glm::vec3&);
template Graphics::Uniform<glm::vec4> Graphics::Shader::getUniform<glm::vec4>(const std::string&, const glm::vec4&);
template Graphics::Uniform<glm::mat3> Graphics::Shader::getUniform<glm::mat3>(const std::string&, const glm::mat3&);
template Graphics::Uniform<glm::mat4> Graphics::Shader::getUniform<glm::mat4>(const std::string&, const glm::mat4&);

std::string Graphics::Shader::readFile(const std::string& filePath) {
    std::ifstream file(filePath);
    if (!file.is_open()) {
        throw std::runtime_error("Failed to open file: " + filePath);
    }
    std::stringstream buffer;
    buffer << file.rdbuf();
    return buffer.str();
}

unsigned int Graphics::Shader::compileShader(unsigned int type, const char* source) {
    unsigned int shader = glCreateShader(type);
    glShaderSource(shader, 1, &source, nullptr);
    glCompileShader(shader);
    
    int success;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &success);
    if (!success) {
        char infoLog[512];
        glGetShaderInfoLog(shader, 512, nullptr, infoLog);
        throw std::runtime_error(std::string("Shader compilation failed: ") + infoLog);
    }
    
    return shader;
}

unsigned int Graphics::Shader::createProgram(unsigned int vertexShader, unsigned int fragmentShader) {
    unsigned int program = glCreateProgram();
    glAttachShader(program, vertexShader);
    glAttachShader(program, fragmentShader);
    glLinkProgram(program);
    
    int success;
    glGetProgramiv(program, GL_LINK_STATUS, &success);
    if (!success) {
        char infoLog[512];
        glGetProgramInfoLog(program, 512, nullptr, infoLog);
        throw std::runtime_error(std::string("Shader program linking failed: ") + infoLog);
    }
    
    return program;
}
