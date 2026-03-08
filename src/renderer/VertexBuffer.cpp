// ============================================================================
// VertexBuffer.cpp
// Implementation of a minimal VBO abstraction for uploading and binding data.
// ============================================================================

#include "VertexBuffer.h"

/*==============================================================================
    Construction / Destruction
==============================================================================*/

VertexBuffer::VertexBuffer(const void* data, unsigned int size, GLenum usage)
{
    glGenBuffers(1, &m_RendererID);
    glBindBuffer(GL_ARRAY_BUFFER, m_RendererID);
    glBufferData(GL_ARRAY_BUFFER, size, data, usage);
}

VertexBuffer::~VertexBuffer()
{
    glDeleteBuffers(1, &m_RendererID);
}

/*==============================================================================
    Public API
==============================================================================*/

void VertexBuffer::Bind() const
{
    glBindBuffer(GL_ARRAY_BUFFER, m_RendererID);
}

void VertexBuffer::Unbind() const
{
    glBindBuffer(GL_ARRAY_BUFFER, 0);
}
