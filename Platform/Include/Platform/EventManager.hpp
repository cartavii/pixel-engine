#ifndef PLATFORM_EVENT_MANAGER_HPP
#define PLATFORM_EVENT_MANAGER_HPP

#include "Platform/Api.hpp"

namespace Platform {
class PLATFORM_API EventManager {
public:
    static void pollEvents();
};
} // namespace Platform

#endif // PLATFORM_EVENT_MANAGER_HPP
