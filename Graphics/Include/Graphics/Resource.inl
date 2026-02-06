#ifndef GRAPHICS_RESOURCE_INL
#define GRAPHICS_RESOURCE_INL

#include "Graphics/Resource.hpp"

template<class Derived>
unsigned int Graphics::Resource<Derived>::getId() const {
    return m_Id;
}

template<class Derived>
Graphics::Resource<Derived>::Resource() : m_Id(0) {}

template<class Derived>
bool Graphics::Resource<Derived>::isBound(const unsigned int name) const {
    return getBoundId(name) == m_Id;
}

#endif // GRAPHICS_RESOURCE_INL
