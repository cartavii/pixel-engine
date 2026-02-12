#ifndef GRAPHICS_RENDER_WINDOW_HPP
#define GRAPHICS_RENDER_WINDOW_HPP

#include "Graphics/Api.hpp"
#include "Graphics/RenderTarget.hpp"
#include "Platform/Window.hpp"
#include <glm/glm.hpp>

namespace Graphics {
class GRAPHICS_API RenderWindow : public Platform::Window, public RenderTarget {
public:
    RenderWindow(int width, int height, const char* title);
    ~RenderWindow() = default;

    RenderWindow(const RenderWindow&) = delete;
    RenderWindow& operator=(const RenderWindow&) = delete;

    void clear(const glm::vec4& color = glm::vec4(0.0f, 0.0f, 0.0f, 1.0f));
    void display();
};
} // Graphics

#endif // GRAPHICS_RENDER_WINDOW_HPP
