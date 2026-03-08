// ============================================================================
// Shader.h
// Minimal OpenGL shader abstraction with:
//   - File loading
//   - Compilation + linking
//   - Typed uniform setters
//   - Uniform location caching
// ============================================================================

#pragma once

#include <string>
#include <unordered_map>
#include <glm/glm.hpp>

class Shader
{
public:
    Shader(const std::string& vertexPath, const std::string& fragmentPath);
    ~Shader();

    void use() const;
    unsigned int getProgramID() const { return m_programID; }

    /*==============================================================================
        Uniform Setters
    ==============================================================================*/

    void setBool(const std::string& name, bool value) const;
    void setInt(const std::string& name, int value) const;
    void setFloat(const std::string& name, float value) const;

    void setMat3(const std::string& name, const glm::mat3& mat) const;
    void setMat4(const std::string& name, const glm::mat4& mat) const;

    void setVec2(const std::string& name, const glm::vec2& value) const;
    void setVec3(const std::string& name, const glm::vec3& value) const;
    void setVec4(const std::string& name, const glm::vec4& value) const;

private:
    unsigned int m_programID = 0;

    /*==============================================================================
        Internal Helpers
    ==============================================================================*/

    std::string loadFile(const std::string& path) const;
    int GetUniformLocation(const std::string& name);

    std::unordered_map<std::string, int> m_UniformLocationCache;

    unsigned int compileShader(unsigned int type, const std::string& source) const;
    void linkProgram(unsigned int vertexShader, unsigned int fragmentShader) const;
};
