#ifndef PLATFORM_WINDOW_HPP
#define PLATFORM_WINDOW_HPP

#include "Platform/Api.hpp"

struct GLFWwindow;

namespace Platform {
class PLATFORM_API Window {
public:
    Window(int width, int height, const char* title);
    ~Window();

    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;

    void makeContextCurrent();
    void swapBuffers();
    bool shouldClose() const;

    GLFWwindow* getHandle() const;

private:
    GLFWwindow* m_Window;
};
} // namespace Platform

#endif // PLATFORM_WINDOW_HPP
