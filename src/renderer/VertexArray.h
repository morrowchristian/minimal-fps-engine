// src/renderer/VertexArray.h
#pragma once
#include <glad/glad.h>

class VertexArray {
public:
    VertexArray();
    ~VertexArray();

    void Bind() const;
    void Unbind() const;

    void AddAttribute(unsigned int index, int count, GLenum type, bool normalized, int stride, const void* offset);

private:
    unsigned int m_RendererID;
};
