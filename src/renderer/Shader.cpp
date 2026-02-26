// src/renderer/Shader.cpp
#include "Shader.h"

#include <glad/glad.h>
#include <fstream>
#include <sstream>
#include <iostream>

/*========================================
=               Lifecycle                =
========================================*/

Shader::Shader(const std::string& vertexPath, const std::string& fragmentPath)
{
    std::string vertexCode   = loadFile(vertexPath);
    std::string fragmentCode = loadFile(fragmentPath);

    unsigned int vertexShader   = compileShader(GL_VERTEX_SHADER, vertexCode);
    unsigned int fragmentShader = compileShader(GL_FRAGMENT_SHADER, fragmentCode);

    m_programID = glCreateProgram();
    glAttachShader(m_programID, vertexShader);
    glAttachShader(m_programID, fragmentShader);
    linkProgram(vertexShader, fragmentShader);

    glDeleteShader(vertexShader);
    glDeleteShader(fragmentShader);
}

Shader::~Shader()
{
    if (m_programID != 0)
        glDeleteProgram(m_programID);
}

/*========================================
=               Public API               =
========================================*/

void Shader::use() const
{
    glUseProgram(m_programID);
}

// Uniform helpers (will be updated to use GetUniformLocation)

void Shader::setBool(const std::string& name, bool value) const
{
    int location = const_cast<Shader*>(this)->GetUniformLocation(name);
    glUniform1i(location, static_cast<int>(value));
}

void Shader::setInt(const std::string& name, int value) const
{
    int location = const_cast<Shader*>(this)->GetUniformLocation(name);
    glUniform1i(location, value);
}

void Shader::setFloat(const std::string& name, float value) const
{
    int location = const_cast<Shader*>(this)->GetUniformLocation(name);
    glUniform1f(location, value);
}

void Shader::setVec3(const std::string& name, const glm::vec3& value) const
{
    int location = const_cast<Shader*>(this)->GetUniformLocation(name);
    glUniform3fv(location, 1, &value[0]);
}

void Shader::setMat4(const std::string& name, const glm::mat4& mat) const
{
    int location = const_cast<Shader*>(this)->GetUniformLocation(name);
    glUniformMatrix4fv(location, 1, GL_FALSE, &mat[0][0]);
}

/*========================================
=            Private Helpers             =
========================================*/

std::string Shader::loadFile(const std::string& path) const
{
    std::ifstream file(path);
    if (!file)
    {
        std::cerr << "[Shader] Failed to open file: " << path << std::endl;
        return {};
    }

    std::stringstream buffer;
    buffer << file.rdbuf();
    return buffer.str();
}

unsigned int Shader::compileShader(unsigned int type, const std::string& source) const
{
    unsigned int shader = glCreateShader(type);
    const char* src     = source.c_str();
    glShaderSource(shader, 1, &src, nullptr);
    glCompileShader(shader);

    int success = 0;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &success);
    if (!success)
    {
        int logLength = 0;
        glGetShaderiv(shader, GL_INFO_LOG_LENGTH, &logLength);

        std::string infoLog(logLength, '\0');
        glGetShaderInfoLog(shader, logLength, nullptr, infoLog.data());

        std::cerr << "[Shader] Compilation failed ("
                  << (type == GL_VERTEX_SHADER ? "VERTEX" : "FRAGMENT")
                  << "):\n"
                  << infoLog << std::endl;
    }

    return shader;
}

void Shader::linkProgram(unsigned int vertexShader, unsigned int fragmentShader) const
{
    glLinkProgram(m_programID);

    int success = 0;
    glGetProgramiv(m_programID, GL_LINK_STATUS, &success);
    if (!success)
    {
        int logLength = 0;
        glGetProgramiv(m_programID, GL_INFO_LOG_LENGTH, &logLength);

        std::string infoLog(logLength, '\0');
        glGetProgramInfoLog(m_programID, logLength, nullptr, infoLog.data());

        std::cerr << "[Shader] Program linking failed:\n"
                  << infoLog << std::endl;
    }
}

/*========================================
=      Uniform Location Caching          =
========================================*/

int Shader::GetUniformLocation(const std::string& name)
{
    // Check cache first
    if (m_UniformLocationCache.contains(name))
        return m_UniformLocationCache[name];

    // Query OpenGL
    int location = const_cast<Shader*>(this)->GetUniformLocation(name);

    if (location == -1)
        std::cout << "[Shader] Warning: uniform '" << name << "' does not exist.\n";

    // Cache result
    m_UniformLocationCache[name] = location;
    return location;
}
