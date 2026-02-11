#ifndef GRAPHICS_TEXTURE_HPP
#define GRAPHICS_TEXTURE_HPP

#include "Graphics/Api.hpp"
#include "Graphics/Resource.hpp"
#include <string>

namespace Graphics {
class GRAPHICS_API Texture : public Resource<Texture> {
public:
    Texture(const std::string& filePath, bool flipVertically = true);
    ~Texture();

    Texture(const Texture&) = delete;
    Texture& operator=(const Texture&) = delete;
    Texture(Texture&&) = delete;
    Texture& operator=(Texture&&) = delete;

    void bind(unsigned int slot = 0);
    void unbind();

    int getWidth() const;
    int getHeight() const;
    int getChannels() const;
    const std::string& getPath() const;

private:
    int m_Width;
    int m_Height;
    int m_Channels;
    std::string m_Path;
};
} // Graphics

#endif // GRAPHICS_TEXTURE_HPP
