#include "Platform/PlatformApi.hpp"
#include "Platform/EventManager.hpp"
#include "Graphics/RenderWindow.hpp"
#include "Graphics/RectangleShape.hpp"
#include "Graphics/RectangleRenderer.hpp"

#include <glm/glm.hpp>
#include <GL/glew.h>

int main() {
    Platform::PlatformApi platformApi;
    Graphics::RenderWindow window(800, 600, "Rectangle Demo");
    Graphics::RectangleShape rectangle(glm::vec2(0.f, 0.f), glm::vec2(400.0f, 300.0f),
                                  glm::vec4(1.0f, 0.0f, 0.0f, 1.0f), glm::vec4(0.0f, 1.0f, 0.0f, 1.0f),
                                  glm::vec4(0.0f, 0.0f, 1.0f, 1.0f), glm::vec4(1.0f, 1.0f, 0.0f, 1.0f));
    rectangle.setOrigin(rectangle.getSize() / 2.f);
    Graphics::RectangleRenderer renderer;


    while (window.isOpen()) {
        Platform::EventManager::pollEvents();
        const auto size = window.getSize();
        // glViewport(0, 0, size.width, size.heigth);

        window.clear(glm::vec4(0.1f, 0.1f, 0.12f, 1.0f));

        renderer.render(window, rectangle);

        window.display();
    }

    return 0;
}