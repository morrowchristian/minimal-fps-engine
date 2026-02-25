// src/renderer/VertexArray.h
#pragma once
#include <glad/glad.h>
#include <vector>

class VertexArray {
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

    struct VertexAttribute {
        GLuint index;
        GLint count;
        GLenum type;
        GLboolean normalized;
        GLsizei stride;
        const void* offset;
    };

    std::vector<VertexAttribute> m_Attributes;
};
