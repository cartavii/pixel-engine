#ifndef REACTIVE_API_HPP
#define REACTIVE_API_HPP

#ifdef _WIN32
    #define REACTIVE_EXPORT __declspec(dllexport)
    #define REACTIVE_IMPORT __declspec(dllimport)
#else
    #define REACTIVE_EXPORT __attribute__((visibility("default")))
    #define REACTIVE_IMPORT
#endif

#ifdef REACTIVE_EXPORTS
    #define REACTIVE_API REACTIVE_EXPORT
#else
    #define REACTIVE_API REACTIVE_IMPORT
#endif

#endif // REACTIVE_API_HPP
