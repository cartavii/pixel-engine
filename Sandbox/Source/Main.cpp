#include "Platform/PlatformApi.hpp"
#include "Platform/EventManager.hpp"
#include "Graphics/RenderWindow.hpp"
#include "Graphics/RectangleShape.hpp"
#include "Graphics/RectangleRenderer.hpp"

#include <glm/glm.hpp>

int main() {
    Graphics::RectangleShape colorRect(glm::vec2(-0.5f, -0.5f), glm::vec2(1.0f, 1.0f),
                                  glm::vec4(1.0f, 0.0f, 0.0f, 1.0f), glm::vec4(0.0f, 1.0f, 0.0f, 1.0f),
                                  glm::vec4(0.0f, 0.0f, 1.0f, 1.0f), glm::vec4(1.0f, 1.0f, 0.0f, 1.0f));
    Platform::PlatformApi platformApi;
    Graphics::RenderWindow window(800, 600, "Rectangle Demo");
    window.getWindow()->makeContextCurrent();
    Graphics::RectangleRenderer renderer;


    while (window.isOpen()) {
        Platform::EventManager::pollEvents();

        window.clear(glm::vec4(0.1f, 0.1f, 0.12f, 1.0f));

        renderer.render(colorRect);

        window.display();
    }

    return 0;
}