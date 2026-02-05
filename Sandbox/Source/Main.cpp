#include "Platform/PlatformApi.hpp"
#include "Platform/EventManager.hpp"
#include "Graphics/RenderWindow.hpp"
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
    Graphics::RenderWindow window1(800, 600, "Square");
    Graphics::RenderWindow window2(800, 600, "Triangle");
    
    Vertex squareVertices[] = {
        { { -0.5f, -0.5f }, { 1.0f, 0.0f, 0.0f } },
        { {  0.5f, -0.5f }, { 0.0f, 1.0f, 0.0f } },
        { {  0.5f,  0.5f }, { 0.0f, 0.0f, 1.0f } },
        { { -0.5f,  0.5f }, { 1.0f, 1.0f, 0.0f } }
    };
    
    unsigned int squareIndices[] = {
        0, 1, 2,
        2, 3, 0
    };
    
    Vertex triangleVertices[] = {
        { { -0.5f, -0.5f }, { 1.0f, 0.0f, 0.0f } },
        { {  0.5f, -0.5f }, { 0.0f, 1.0f, 0.0f } },
        { {  0.0f,  0.5f }, { 0.0f, 0.0f, 1.0f } }
    };
    
    unsigned int triangleIndices[] = {
        0, 1, 2
    };
    
    // Square setup (in window1 context)
    window1.getWindow()->makeContextCurrent();
    Graphics::VertexArray squareVao;
    Graphics::VertexBuffer squareVbo(squareVertices, sizeof(squareVertices));
    Graphics::IndexBuffer squareIbo(squareIndices, 6);
    
    Graphics::BufferLayout layout({
        Graphics::VertexAttribute(Graphics::ShaderDataType::Float2, "aPosition"),
        Graphics::VertexAttribute(Graphics::ShaderDataType::Float3, "aColor")
    });
    
    squareVao.bind();
    squareVbo.bind();
    squareIbo.bind();
    
    squareVao.setLayout(squareVbo, layout);
    squareVao.unbind();

    // Triangle setup (in window2 context)
    window2.getWindow()->makeContextCurrent();
    Graphics::VertexArray triangleVao;
    Graphics::VertexBuffer triangleVbo(triangleVertices, sizeof(triangleVertices));
    Graphics::IndexBuffer triangleIbo(triangleIndices, 3);
    
    triangleVao.bind();
    triangleVbo.bind();
    triangleIbo.bind();
    
    triangleVao.setLayout(triangleVbo, layout);
    triangleVao.unbind();
    
    // Load shaders in both contexts
    window1.getWindow()->makeContextCurrent();
    Graphics::Shader shader1(
        "Resources/Shaders/vertex.glsl",
        "Resources/Shaders/fragment.glsl");
    
    window2.getWindow()->makeContextCurrent();
    Graphics::Shader shader2(
        "Resources/Shaders/vertex.glsl",
        "Resources/Shaders/fragment.glsl");
    
    float rotation = 0.0f;

    while (window1.isOpen() && window2.isOpen()) {
        Platform::EventManager::pollEvents();
        
        // Draw square in window1
        window1.getWindow()->makeContextCurrent();
        window1.clear(glm::vec4(0.2f, 0.3f, 0.8f, 1.0f));
        
        auto transform = glm::mat4(1.0f);
        transform = glm::rotate(transform, rotation, glm::vec3(0.0f, 0.0f, 1.0f));
        rotation += 0.01f;
        
        shader1.use();
        Graphics::Uniform transformUniform("transform", transform);
        shader1.setUniform(transformUniform);
        
        squareVao.bind();
        glDrawElements(GL_TRIANGLES, static_cast<GLsizei>(squareIbo.getCount()), GL_UNSIGNED_INT, 0);
        glBindVertexArray(0);
        
        window1.display();
        
        // Draw triangle in window2
        window2.getWindow()->makeContextCurrent();
        window2.clear(glm::vec4(0.8f, 0.3f, 0.2f, 1.0f));
        
        auto transform2 = glm::mat4(1.0f);
        transform2 = glm::rotate(transform2, -rotation, glm::vec3(0.0f, 0.0f, 1.0f));
        
        shader2.use();
        Graphics::Uniform transformUniform2("transform", transform2);
        shader2.setUniform(transformUniform2);
        
        triangleVao.bind();
        glDrawElements(GL_TRIANGLES, triangleIbo.getCount(), GL_UNSIGNED_INT, 0);
        glBindVertexArray(0);
        
        window2.display();
    }

    return 0;
}