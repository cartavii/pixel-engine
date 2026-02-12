#include "Graphics/Renderer.hpp"

void Graphics::Renderer::setRenderTargetActive(RenderTarget& renderTarget) {
    renderTarget.m_FrameBuffer.bind();
}
