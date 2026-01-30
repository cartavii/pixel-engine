#include "Graphics/BufferLayout.hpp"
#include <stdexcept>

namespace Graphics {
static uint32_t shaderDataTypeSize(ShaderDataType type) {
    switch (type) {
        case ShaderDataType::Float:  return 4;
        case ShaderDataType::Float2: return 4 * 2;
        case ShaderDataType::Float3: return 4 * 3;
        case ShaderDataType::Float4: return 4 * 4;
        case ShaderDataType::Int:    return 4;
        case ShaderDataType::Int2:   return 4 * 2;
        case ShaderDataType::Int3:   return 4 * 3;
        case ShaderDataType::Int4:   return 4 * 4;
        case ShaderDataType::Bool:   return 1;
        case ShaderDataType::None:   return 0;
    }
    return 0;
}

static uint32_t shaderDataTypeComponentCount(ShaderDataType type) {
    switch (type) {
        case ShaderDataType::Float:  return 1;
        case ShaderDataType::Float2: return 2;
        case ShaderDataType::Float3: return 3;
        case ShaderDataType::Float4: return 4;
        case ShaderDataType::Int:    return 1;
        case ShaderDataType::Int2:   return 2;
        case ShaderDataType::Int3:   return 3;
        case ShaderDataType::Int4:   return 4;
        case ShaderDataType::Bool:   return 1;
        case ShaderDataType::None:   return 0;
    }
    return 0;
}
} // namespace Graphics

Graphics::VertexAttribute::VertexAttribute(ShaderDataType type, const char* name, bool normalized)
: m_Type(type)
, m_Name(name)
, m_Size(shaderDataTypeSize(type))
, m_Offset(0)
, m_Normalized(normalized) {}

Graphics::ShaderDataType Graphics::VertexAttribute::getType() const {
    return m_Type;
}

uint32_t Graphics::VertexAttribute::getComponentCount() const {
    return shaderDataTypeComponentCount(m_Type);
}

uint32_t Graphics::VertexAttribute::getSize() const {
    return m_Size;
}

uint32_t Graphics::VertexAttribute::getOffset() const {
    return m_Offset;
}

bool Graphics::VertexAttribute::isNormalized() const {
    return m_Normalized;
}

const char* Graphics::VertexAttribute::getName() const {
    return m_Name;
}

void Graphics::VertexAttribute::setOffset(uint32_t offset) {
    m_Offset = offset;
}

Graphics::BufferLayout::BufferLayout()
: m_Stride(0) {}

Graphics::BufferLayout::BufferLayout(const std::vector<VertexAttribute>& attributes)
: m_Attributes(attributes)
, m_Stride(0) {
    calculateOffsetsAndStride();
}

const std::vector<Graphics::VertexAttribute>& Graphics::BufferLayout::getAttributes() const {
    return m_Attributes;
}

uint32_t Graphics::BufferLayout::getStride() const {
    return m_Stride;
}

void Graphics::BufferLayout::calculateOffsetsAndStride() {
    uint32_t offset = 0;
    for (auto& attribute : m_Attributes) {
        attribute.setOffset(offset);
        offset += attribute.getSize();
    }
    m_Stride = offset;
}
