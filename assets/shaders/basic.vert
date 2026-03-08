// ============================================================================
// basic.vert
// Minimal vertex shader passing position and color to the fragment stage.
// ============================================================================

#version 410 core

layout (location = 0) in vec3 aPos;
layout (location = 1) in vec3 aColor;

out vec3 vColor;

/*==============================================================================
    Vertex Shader Entry Point
==============================================================================*/

void main()
{
    vColor = aColor;
    gl_Position = vec4(aPos, 1.0);
}
