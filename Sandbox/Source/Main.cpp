#include "Platform/PlatformApi.hpp"
#include "Platform/Window.hpp"
#include "Platform/EventManager.hpp"
#include "Graphics/GraphicsApi.hpp"
#include "Graphics/VertexBuffer.hpp"
#include "Graphics/IndexBuffer.hpp"
#include "Graphics/VertexArray.hpp"
#include "Graphics/BufferLayout.hpp"
#include "Graphics/Shader.hpp"

#include <GL/glew.h>
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>

struct Vertex {
    typedef glm::vec2 Position;
    typedef glm::vec3 Color;

    Position position;
    Color color;
};

int main() {
    Platform::PlatformApi platformApi;
    Platform::Window window(800, 600, "GLM Square Example");
    
    window.makeContextCurrent();
    Graphics::GraphicsApi::getInstance();
    
    Vertex vertices[] = {
        { { -0.5f, -0.5f }, { 1.0f, 0.0f, 0.0f } },
        { {  0.5f, -0.5f }, { 0.0f, 1.0f, 0.0f } },
        { {  0.5f,  0.5f }, { 0.0f, 0.0f, 1.0f } },
        { { -0.5f,  0.5f }, { 1.0f, 1.0f, 0.0f } }
    };
    
    unsigned int indices[] = {
        0, 1, 2,
        2, 3, 0
    };
    
    Graphics::VertexArray vao;
    Graphics::VertexBuffer vbo(vertices, sizeof(vertices));
    Graphics::IndexBuffer ibo(indices, 6);
    
    Graphics::BufferLayout layout({
        Graphics::VertexAttribute(Graphics::ShaderDataType::Float2, "aPosition"),
        Graphics::VertexAttribute(Graphics::ShaderDataType::Float3, "aColor")
    });
    
    vao.bind();
    vbo.bind();
    ibo.bind();
    
    vao.setLayout(vbo, layout);
    vao.unbind();
    
    Graphics::Shader shader(
        "Resources/Shaders/vertex.glsl",
        "Resources/Shaders/fragment.glsl");
    
    glClearColor(0.2f, 0.3f, 0.8f, 1.0f);
    
    float rotation = 0.0f;

    while (!window.shouldClose()) {
        Platform::EventManager::pollEvents();
        
        glClear(GL_COLOR_BUFFER_BIT);
        
        glm::mat4 transform = glm::mat4(1.0f);
        transform = glm::rotate(transform, rotation, glm::vec3(0.0f, 0.0f, 1.0f));
        rotation += 0.01f;
        
        shader.use();
        Graphics::Uniform<glm::mat4> transformUniform("transform", transform);
        shader.setUniform(transformUniform);
        
        vao.bind();
        glDrawElements(GL_TRIANGLES, ibo.getCount(), GL_UNSIGNED_INT, 0);
        vao.unbind();
        
        window.swapBuffers();
    }

    return 0;
}