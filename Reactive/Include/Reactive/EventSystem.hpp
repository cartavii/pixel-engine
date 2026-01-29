#ifndef REACTIVE_EVENTSYSTEM_HPP
#define REACTIVE_EVENTSYSTEM_HPP

#include <functional>
#include <map>
#include <vector>
#include <typeinfo>
#include <memory>
#include <mutex>
#include <atomic>
#include <any>

namespace Reactive {

using SubscriptionId = uint64_t;

namespace Detail {
struct HandlerBase {
    virtual ~HandlerBase() = default;
};

template<typename EventType>
struct Handler : HandlerBase {
    SubscriptionId id;
    std::function<void(const EventType&)> callback;
};
}

template<typename EventType>
SubscriptionId subscribe(std::function<void(const EventType&)> callback);

template<typename EventType>
void publish(const EventType& event);

template<typename EventType>
void unsubscribe(SubscriptionId id);

template<typename EventType>
void clearSubscriptions();

void clearAllSubscriptions();

} // namespace Reactive

#include <Reactive/EventSystem.inl>

#endif // REACTIVE_EVENTSYSTEM_HPP
