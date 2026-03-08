// ============================================================================
// VertexArray.h
// Minimal wrapper around an OpenGL Vertex Array Object (VAO). Manages attribute
// layout definitions and encapsulates VAO binding/unbinding.
// ============================================================================

#pragma once

#include <glad/glad.h>
#include <vector>

class VertexArray
{
public:
    VertexArray();
    ~VertexArray();

    void Bind() const;
    void Unbind() const;

    void AddAttribute(
        GLuint index,
        GLint count,
        GLenum type,
        GLboolean normalized,
        GLsizei stride,
        const void* offset
    );

private:
    unsigned int m_RendererID;

    struct Attribute {
        GLuint index;
        GLint count;
        GLenum type;
        GLboolean normalized;
        GLsizei stride;
        const void* offset;
    };

    std::vector<Attribute> m_Attributes;
};
