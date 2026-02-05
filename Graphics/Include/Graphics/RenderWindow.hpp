#ifndef GRAPHICS_RENDER_WINDOW_HPP
#define GRAPHICS_RENDER_WINDOW_HPP

#include "Graphics/Api.hpp"
#include "Graphics/RenderTarget.hpp"
#include "Platform/Window.hpp"
#include <memory>
#include <glm/glm.hpp>

namespace Graphics {
class GRAPHICS_API RenderWindow : public RenderTarget {
public:
    RenderWindow(int width, int height, const char* title);
    ~RenderWindow();

    RenderWindow(const RenderWindow&) = delete;
    RenderWindow& operator=(const RenderWindow&) = delete;

    void clear(const glm::vec4& color = glm::vec4(0.0f, 0.0f, 0.0f, 1.0f));
    void display();

    glm::i32vec2 getSize() const { return m_Size; }
    int getWidth() const { return m_Size.x; }
    int getHeight() const { return m_Size.y; }

    bool isOpen() const;

    Platform::Window* getWindow() const;

private:
    std::unique_ptr<Platform::Window> m_Window;
    glm::i32vec2 m_Size;
};
} // namespace Graphics

#endif // GRAPHICS_RENDER_WINDOW_HPP
