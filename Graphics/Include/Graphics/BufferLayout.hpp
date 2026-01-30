#ifndef GRAPHICS_BUFFERLAYOUT_HPP
#define GRAPHICS_BUFFERLAYOUT_HPP

#include "Graphics/Api.hpp"
#include <vector>
#include <cstddef>
#include <cstdint>

namespace Graphics {
enum class ShaderDataType {
    None = 0,
    Float, Float2, Float3, Float4,
    Int, Int2, Int3, Int4,
    Bool
};

class GRAPHICS_API VertexAttribute {
public:
    VertexAttribute(ShaderDataType type, const char* name, bool normalized = false);

    ShaderDataType getType() const;
    uint32_t getComponentCount() const;
    uint32_t getSize() const;
    uint32_t getOffset() const;
    bool isNormalized() const;
    const char* getName() const;

    void setOffset(uint32_t offset);

private:
    ShaderDataType m_Type;
    const char* m_Name;
    uint32_t m_Size;
    uint32_t m_Offset;
    bool m_Normalized;
};

class GRAPHICS_API BufferLayout {
public:
    BufferLayout();
    BufferLayout(const std::vector<VertexAttribute>& attributes);

    const std::vector<VertexAttribute>& getAttributes() const;
    uint32_t getStride() const;

private:
    void calculateOffsetsAndStride();

    std::vector<VertexAttribute> m_Attributes;
    uint32_t m_Stride;
};
} // namespace Graphics

#endif // GRAPHICS_BUFFERLAYOUT_HPP
