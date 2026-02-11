#include "Graphics/Texture.hpp"
#include <GL/glew.h>
#include <stdexcept>
#include "stb_image.h"

Graphics::Texture::Texture(const std::string& filePath, const bool flipVertically)
: m_Width(0)
, m_Height(0)
, m_Channels(0)
, m_Path(filePath) {
    stbi_set_flip_vertically_on_load(flipVertically ? 1 : 0);

    unsigned char* data = stbi_load(filePath.c_str(), &m_Width, &m_Height, &m_Channels, 0);
    if (!data) {
        throw std::runtime_error("Failed to load texture: " + filePath);
    }

    glGenTextures(1, &m_Id);
    glBindTexture(GL_TEXTURE_2D, m_Id);

    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);

    GLenum format = GL_RGB;
    if (m_Channels == 1) {
        format = GL_RED;
    } else if (m_Channels == 4) {
        format = GL_RGBA;
    }

    glTexImage2D(GL_TEXTURE_2D, 0, format, m_Width, m_Height, 0, format, GL_UNSIGNED_BYTE, data);
    glGenerateMipmap(GL_TEXTURE_2D);

    glBindTexture(GL_TEXTURE_2D, 0);
    stbi_image_free(data);
}

Graphics::Texture::~Texture() {
    if (m_Id != 0) {
        glDeleteTextures(1, &m_Id);
    }
}

void Graphics::Texture::bind(const unsigned int slot) {
    glActiveTexture(GL_TEXTURE0 + slot);
    glBindTexture(GL_TEXTURE_2D, m_Id);
}

void Graphics::Texture::unbind() {
    glBindTexture(GL_TEXTURE_2D, 0);
}

int Graphics::Texture::getWidth() const {
    return m_Width;
}

int Graphics::Texture::getHeight() const {
    return m_Height;
}

int Graphics::Texture::getChannels() const {
    return m_Channels;
}

const std::string& Graphics::Texture::getPath() const {
    return m_Path;
}
