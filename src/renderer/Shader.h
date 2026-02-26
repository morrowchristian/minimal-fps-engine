// src/renderer/Shader.h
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

    // Uniform helpers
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

    std::string loadFile(const std::string& path) const;

    // Cache of uniform locations to avoid repeated glGetUniformLocation calls
    std::unordered_map<std::string, int> m_UniformLocationCache;

    // Retrieves (and caches) the uniform location for a given name
    int GetUniformLocation(const std::string& name);

    unsigned int compileShader(unsigned int type, const std::string& source) const;
    void linkProgram(unsigned int vertexShader, unsigned int fragmentShader) const;
};
