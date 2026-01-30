#ifndef GRAPHICS_RENDER_WINDOW_HPP
#define GRAPHICS_RENDER_WINDOW_HPP

#include "Graphics/Api.hpp"
#include "Graphics/Frame.hpp"
#include "Platform/Window.hpp"
#include <memory>

namespace Graphics {
class GRAPHICS_API RenderWindow : public Frame {
public:
    RenderWindow(int width, int height, const char* title);
    ~RenderWindow();

    RenderWindow(const RenderWindow&) = delete;
    RenderWindow& operator=(const RenderWindow&) = delete;

    void clear(const glm::vec4& color = glm::vec4(0.0f, 0.0f, 0.0f, 1.0f)) override;
    void display() override;

    int getWidth() const override;
    int getHeight() const override;

    bool isOpen() const;

    Platform::Window* getWindow() const;

private:
    std::unique_ptr<Platform::Window> m_Window;
    int m_Width;
    int m_Height;
};
} // namespace Graphics

#endif // GRAPHICS_RENDER_WINDOW_HPP
