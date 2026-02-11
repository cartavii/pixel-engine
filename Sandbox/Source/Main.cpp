#include "Platform/PlatformApi.hpp"
#include "Platform/EventManager.hpp"
#include "Graphics/RenderWindow.hpp"
#include "Graphics/VertexBuffer.hpp"
#include "Graphics/IndexBuffer.hpp"
#include "Graphics/VertexArray.hpp"
#include "Graphics/BufferLayout.hpp"
#include "Graphics/Shader.hpp"
#include "Graphics/Texture.hpp"

#include <GL/glew.h>
#include <glm/glm.hpp>

struct Vertex {
    typedef glm::vec2 Position;
    typedef glm::vec2 TexCoord;

    Position position;
    TexCoord texCoord;
};

int main() {
    Platform::PlatformApi platformApi;
    Graphics::RenderWindow window(800, 600, "Texture Demo");

    Vertex squareVertices[] = {
        { { -0.5f, -0.5f }, { 0.0f, 0.0f } },
        { {  0.5f, -0.5f }, { 1.0f, 0.0f } },
        { {  0.5f,  0.5f }, { 1.0f, 1.0f } },
        { { -0.5f,  0.5f }, { 0.0f, 1.0f } }
    };

    unsigned int squareIndices[] = {
        0, 1, 2,
        2, 3, 0
    };

    window.getWindow()->makeContextCurrent();
    Graphics::VertexArray squareVao;
    Graphics::VertexBuffer squareVbo(squareVertices, sizeof(squareVertices));
    Graphics::IndexBuffer squareIbo(squareIndices, 6);

    Graphics::BufferLayout layout({
        Graphics::VertexAttribute(Graphics::ShaderDataType::Float2, "aPosition"),
        Graphics::VertexAttribute(Graphics::ShaderDataType::Float2, "aTexCoord")
    });

    squareVao.bind();
    squareVbo.bind();
    squareIbo.bind();

    squareVao.setLayout(squareVbo, layout);
    squareVao.unbind();

    Graphics::Shader shader(
        "Resources/Shaders/vertex.glsl",
        "Resources/Shaders/fragment.glsl");

    Graphics::Texture texture("Resources/Textures/Image.jpg");

    while (window.isOpen()) {
        Platform::EventManager::pollEvents();

        window.getWindow()->makeContextCurrent();
        const auto size = window.getSize();
        glViewport(0, 0, 800, 600);
        window.clear(glm::vec4(0.1f, 0.1f, 0.12f, 1.0f));

        shader.use();
        Graphics::Uniform textureUniform("uTexture", 0);
        shader.setUniform(textureUniform);
        texture.bind(0);

        squareVao.bind();
        glDrawElements(GL_TRIANGLES, static_cast<GLsizei>(squareIbo.getCount()), GL_UNSIGNED_INT, 0);
        glBindVertexArray(0);

        window.display();
    }

    return 0;
}