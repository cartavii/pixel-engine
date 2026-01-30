#include "Platform/PlatformApi.hpp"
#include "Platform/Window.hpp"
#include "Platform/EventManager.hpp"
#include "Graphics/GraphicsApi.hpp"

#include <GL/glew.h>

int main() {
    Platform::PlatformApi platformApi;
    Platform::Window window(800, 600, "GLFW + GLEW Example");
    
    window.makeContextCurrent();
    
    Graphics::GraphicsApi graphicsApi;

    glClearColor(0.2f, 0.3f, 0.8f, 1.0f);

    while (!window.shouldClose()) {
        Platform::EventManager::pollEvents();
        glClear(GL_COLOR_BUFFER_BIT);
        window.swapBuffers();
    }

    return 0;
}