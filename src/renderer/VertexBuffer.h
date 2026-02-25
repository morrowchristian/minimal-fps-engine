// src/renderer/VertexBuffer.h
#pragma once
#include <glad/glad.h>

class VertexBuffer {
public:
    VertexBuffer(const void* data, unsigned int size, GLenum usage = GL_STATIC_DRAW);
    ~VertexBuffer();

    void Bind() const;
    void Unbind() const;

private:
    unsigned int m_RendererID;
};
