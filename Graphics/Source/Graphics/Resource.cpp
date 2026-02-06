#include "Graphics/Resource.hpp"
#include <GL/glew.h>

unsigned int Graphics::getBoundId(const unsigned int name) {
    int id = 0;
    glGetIntegerv(name, &id);
    return static_cast<unsigned int>(id);
}
