#ifndef REACTIVE_EVENTSYSTEM_INL
#define REACTIVE_EVENTSYSTEM_INL

#include <Reactive/EventSystem.hpp>
#include <Reactive/Api.hpp>

#include <map>
#include <vector>
#include <typeinfo>
#include <memory>
#include <mutex>
#include <atomic>

namespace Reactive {
namespace Detail {
class REACTIVE_API EventRegistry {
public:
    static REACTIVE_API EventRegistry& instance() {
        static EventRegistry registry;
        return registry;
    }

    template<typename EventType>
    SubscriptionId subscribe(std::function<void(const EventType&)> callback) {
        std::lock_guard lock(m_Mutex);
        
        size_t eventHash = typeid(EventType).hash_code();
        SubscriptionId id = m_NextId++;
        
        auto& handlers = m_Handlers[eventHash];
        
        auto handler = std::make_shared<Handler<EventType>>();
        handler->id = id;
        handler->callback = callback;
        
        handlers.push_back(handler);
        
        return id;
    }

    template<typename EventType>
    void publish(const EventType& event) {
        std::lock_guard lock(m_Mutex);
        
        size_t eventHash = typeid(EventType).hash_code();
        auto it = m_Handlers.find(eventHash);
        
        if (it == m_Handlers.end()) {
            return;
        }
        
        auto& handlers = it->second;
        for (auto& handler : handlers) {
            auto* typedHandler = dynamic_cast<Handler<EventType>*>(handler.get());
            if (typedHandler) {
                typedHandler->callback(event);
            }
        }
    }

    template<typename EventType>
    void unsubscribe(SubscriptionId id) {
        std::lock_guard lock(m_Mutex);
        
        size_t eventHash = typeid(EventType).hash_code();
        auto it = m_Handlers.find(eventHash);
        
        if (it == m_Handlers.end()) {
            return;
        }
        
        auto& handlers = it->second;
        handlers.erase(
            std::remove_if(handlers.begin(), handlers.end(), 
                [id](const std::shared_ptr<HandlerBase>& h) {
                    auto* typedHandler = dynamic_cast<Handler<EventType>*>(h.get());
                    return typedHandler && typedHandler->id == id;
                }),
            handlers.end()
        );
    }

    template<typename EventType>
    void clearSubscriptions() {
        std::lock_guard lock(m_Mutex);
        
        size_t eventHash = typeid(EventType).hash_code();
        m_Handlers.erase(eventHash);
    }

    void clearAll() {
        std::lock_guard lock(m_Mutex);
        m_Handlers.clear();
    }

private:
    EventRegistry() : m_NextId(0) {}
    
    std::map<size_t, std::vector<std::shared_ptr<HandlerBase>>> m_Handlers;
    std::atomic<SubscriptionId> m_NextId;
    mutable std::mutex m_Mutex;
};
} // Detail

template<typename EventType>
SubscriptionId subscribe(std::function<void(const EventType&)> callback) {
    return Detail::EventRegistry::instance().subscribe<EventType>(callback);
}

template<typename EventType>
void publish(const EventType& event) {
    Detail::EventRegistry::instance().publish<EventType>(event);
}

template<typename EventType>
void unsubscribe(SubscriptionId id) {
    Detail::EventRegistry::instance().unsubscribe<EventType>(id);
}

template<typename EventType>
void clearSubscriptions() {
    Detail::EventRegistry::instance().clearSubscriptions<EventType>();
}

inline void clearAllSubscriptions() {
    Detail::EventRegistry::instance().clearAll();
}
} // Reactive

#endif // REACTIVE_EVENTSYSTEM_INL
