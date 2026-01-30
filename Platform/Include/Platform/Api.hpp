#ifndef PLATFORM_API_HPP
#define PLATFORM_API_HPP

#ifdef _WIN32
    #define PLATFORM_EXPORT __declspec(dllexport)
    #define PLATFORM_IMPORT __declspec(dllimport)
#else
    #define PLATFORM_EXPORT __attribute__((visibility("default")))
    #define PLATFORM_IMPORT
#endif

#ifdef PLATFORM_EXPORTS
    #define PLATFORM_API PLATFORM_EXPORT
#else
    #define PLATFORM_API PLATFORM_IMPORT
#endif

#endif // PLATFORM_API_HPP
