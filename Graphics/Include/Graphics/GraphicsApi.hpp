#ifndef GRAPHICS_GRAPHICS_API_HPP
#define GRAPHICS_GRAPHICS_API_HPP

#include "Graphics/Api.hpp"

namespace Graphics {
class GRAPHICS_API GraphicsApi {
public:
    GraphicsApi(const GraphicsApi&) = delete;

    static GraphicsApi& getInstance();

private:
    GraphicsApi();
};
} // Graphics

#endif // GRAPHICS_GRAPHICS_API_HPP
