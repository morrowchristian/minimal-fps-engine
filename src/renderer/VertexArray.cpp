// src/renederer/VertexBuffer.cpp
#include "VertexArray.h"

VertexArray::VertexArray() {
    glGenVertexArrays(1, &m_RendererID);
    glBindVertexArray(m_RendererID); // macOS + Windows safe
}

VertexArray::~VertexArray() {
    glDeleteVertexArrays(1, &m_RendererID);
}

void VertexArray::Bind() const {
    glBindVertexArray(m_RendererID);
}

void VertexArray::Unbind() const {
    glBindVertexArray(0);
}

void VertexArray::AddAttribute(unsigned int index, int count, GLenum type, bool normalized, int stride, const void* offset) {
    glEnableVertexAttribArray(index);
    glVertexAttribPointer(index, count, type, normalized ? GL_TRUE : GL_FALSE, stride, offset);
}