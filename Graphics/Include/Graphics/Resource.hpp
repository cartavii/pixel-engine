#ifndef GRAPHICS_RESOURCE_HPP
#define GRAPHICS_RESOURCE_HPP

namespace Graphics {
template<class>
class Resource {
public:
    Resource(const Resource&) = delete;
    Resource(Resource&&) = delete;
    Resource& operator=(const Resource&) = delete;
    Resource& operator=(Resource&&) = delete;

    unsigned int getId() const;

protected:
    Resource();

    bool isBound(unsigned int name) const;

    unsigned int m_Id;
};

unsigned int getBoundId(unsigned int name);
} // Graphics

#include "Graphics/Resource.inl"

#endif // GRAPHICS_RESOURCE_HPP
