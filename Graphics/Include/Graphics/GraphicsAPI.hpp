#ifndef GRAPHICS_GRAPHICS_HPP
#define GRAPHICS_GRAPHICS_HPP

namespace Graphics {
class GraphicsAPI
{
public:
    GraphicsAPI() = default;
    ~GraphicsAPI() = default;

    // Инициализация GLEW
    bool initialize();
};
} // namespace Graphics

#endif // GRAPHICS_GRAPHICS_HPP
