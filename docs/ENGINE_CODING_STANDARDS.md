# Engine Coding Standards

## Overview
This document defines the coding conventions for the engine.  
The goal is to maintain clarity, consistency, and long‑term maintainability across all modules.

---

## 1. File Structure

### 1.1 Header Block
Each file begins with a descriptive header:

```
// ============================================================================
// FileName.cpp
// Brief description of the file’s purpose.
// ============================================================================
```

### 1.2 Section Headers
Use consistent section dividers:

```
/*==============================================================================
    Section Name
==============================================================================*/
```

---

## 2. Naming Conventions

### 2.1 Types
- Classes, structs, enums: `CamelCase`
- Typedefs and aliases: `CamelCase`

### 2.2 Functions
- `camelBack`
- Verb‑first naming: `bind()`, `setColor()`, `getPosition()`

### 2.3 Variables
- Local variables: `lower_case`
- Member variables: `m_CamelCase`
- Constants: `kCamelCase`

### 2.4 Shaders
- Uniforms: `u_Name`
- Inputs: `aName`
- Outputs: `vName`

### 2.5 Uniforms
- All uniforms must use the `u_` prefix
- Examples:
    u_Color
    u_Model
    u_View
    u_Projection

---

## 3. Formatting

### 3.1 Indentation
- 4 spaces, no tabs

### 3.2 Braces
Allman style:

```
if (condition)
{
    ...
}
```

### 3.3 Line Length
- Soft limit: 120 characters

---

## 4. C++ Guidelines

### 4.1 Memory
- Prefer RAII  
- Avoid raw `new` / `delete`  
- Use stack allocation when possible  

### 4.2 Includes
- Use forward declarations when appropriate  
- Group includes:
  1. Engine headers  
  2. External libraries  
  3. Standard library  

### 4.3 Error Handling
- Use assertions for programmer errors  
- Use logging for runtime errors  

---

## 5. Rendering Conventions

### 5.1 Coordinate System
- Right‑handed  
- +X right, +Y up, +Z forward (OpenGL default)

### 5.2 Matrix Order
- Column‑major (GLM default)  
- Transform order: `Model = T * R * S`

### 5.3 Shader Style
- Minimal, descriptive comments  
- Matching header block + section headers  

### 5.4 Shader File Naming
- Vertex shaders: <name>.vert
- Fragment shaders: <name>.frag
- Geometry shaders (future): <name>.geom

### 5.5 Uniform Guidelines
- All uniforms must be set through the Shader class
- Never call glUniform* directly outside the Shader class
- Uniform locations must be cached on first lookup
- Typed setters must be used (setFloat, setVec3, setMat4, etc.)

---

## 6. Build & Environment

### 6.1 Build
- All builds must work via `./cmake.run`  
- No IDE‑specific build tasks  

### 6.2 Formatting Tools
- `.editorconfig` for editor consistency  
- `clang-format` for code formatting  
- `clang-tidy` for static analysis  

---

## 7. Documentation
- Keep comments minimal but meaningful  
- Document intent, not mechanics  
- Use Markdown for engine docs  
