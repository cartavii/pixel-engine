#include <Graphics/GraphicsAPI.hpp>
#include <GL/glew.h>
#include <iostream>

namespace Graphics {

bool GraphicsAPI::initialize()
{
    glewExperimental = GL_TRUE;
    GLenum err = glewInit();
    if (err != GLEW_OK)
    {
        std::cerr << "GLEW initialization failed: " << glewGetErrorString(err) << std::endl;
        return false;
    }
    return true;
}

} // namespace Graphics
