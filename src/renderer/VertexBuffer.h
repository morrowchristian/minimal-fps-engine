// ============================================================================
// VertexBuffer.h
// Minimal wrapper around an OpenGL Vertex Buffer Object (VBO). Stores raw
// vertex data and provides bind/unbind helpers.
// ============================================================================

#pragma once

#include <glad/glad.h>

class VertexBuffer
{
public:
    VertexBuffer(const void* data, unsigned int size, GLenum usage = GL_STATIC_DRAW);
    ~VertexBuffer();

    void Bind() const;
    void Unbind() const;

private:
    unsigned int m_RendererID;
};
