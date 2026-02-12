#ifndef PLATFORM_WINDOW_HPP
#define PLATFORM_WINDOW_HPP

#include "Platform/Api.hpp"

#include <functional>

struct GLFWwindow;

namespace Platform {
struct WindowSize {
    int width;
    int heigth;
};

class PLATFORM_API Window {
public:
    Window(int width, int height, const char* title);
    ~Window();

    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;

    void makeContextCurrent();
    void swapBuffers();

    bool isOpen() const;
    WindowSize getSize() const;

    GLFWwindow* getHandle() const;

    void setResizeCallback(std::function<void(int, int)> callback);
    void setFrameBufferResizeCallback(std::function<void(int, int)> callback);

private:
    GLFWwindow* m_Window;
    std::function<void(int, int)> m_ResizeCallback;
    std::function<void(int, int)> m_FrameBufferResizeCallback;
};
} // namespace Platform

#endif // PLATFORM_WINDOW_HPP
