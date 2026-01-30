#ifndef GRAPHICS_API_HPP
#define GRAPHICS_API_HPP

#ifdef _WIN32
    #define GRAPHICS_EXPORT __declspec(dllexport)
    #define GRAPHICS_IMPORT __declspec(dllimport)
#else
    #define GRAPHICS_EXPORT __attribute__((visibility("default")))
    #define GRAPHICS_IMPORT
#endif

#ifdef REACTIVE_EXPORTS
    #define GRAPHICS_API GRAPHICS_EXPORT
#else
    #define GRAPHICS_API GRAPHICS_IMPORT
#endif

#endif // GRAPHICS_API_HPP
