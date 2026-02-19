# minimal-fps-engine
A minimal 3D FPS engine built from scratch for learning, experimentation, and building real engine‑development fundamentals.  
This project focuses on clean architecture, modern C++, and a reproducible OpenGL 4.1 Core pipeline on macOS.

---

## 📁 Directory Structure

```
minimal-fps-engine/
│
├── src/
│   ├── core/          # game loop, timing, engine startup
│   ├── platform/      # window creation, OpenGL context (GLFW)
│   ├── input/         # keyboard/mouse abstraction
│   ├── math/          # vectors, matrices, transforms
│   ├── renderer/      # OpenGL renderer (Shader, VAO/VBO, pipeline)
│   ├── world/         # entities, transforms
│   └── fps/           # fps-specific systems (camera, movement)
│
├── external/          # third-party libs (GLFW, GLAD, stb, etc.)
│
├── assets/            # models, textures, shaders
│
├── docs/              # design notes, progress screenshots, architecture diagrams
│   └── progress/
│       ├── 2026-02-18-render-triangle.png
│       └── 2026-02-19-rainbow-triangle.png
│
├── CMakeLists.txt     # build system
└── README.md
```

---

## 🛠️ Setup (macOS)

### Install dependencies

#### macOS (Homebrew):
```bash
brew install cmake
brew install glfw
brew install glm
```

#### Windows
```bash
# Install vcpkg
git clone https://github.com/microsoft/vcpkggit clone https://github.com/microsoft/vcpkg
cd vcpkg
.\bootstrap-vcpkg.bat

# Install GLFW + GLM
.\vcpkg install glfw3 glm

# Integrate vcpkg with system
.\vcpkg integrate install
```

---
## 🔧 GLAD Configuration
GLAD loader configuration used for this project:  
`https://glad.dav1d.de/#language=c&specification=gl&api=gl%3D4.1&profile=core&loader=on`

---

## 🚀 Progress

### **First Rendered Triangle (OpenGL 4.1 Core on macOS)**  
The engine’s first successful GPU draw call — the foundation of the renderer.

![First Triangle](docs/progress/2026-02-18-render-triangle.png)

---

### **Vertex‑Colored Triangle (Shader Class + VAO Layout Update)**  
Demonstrates the Shader abstraction, interleaved vertex attributes, and color interpolation.

![Rainbow Triangle](docs/progress/2026-02-19-rainbow-triangle.png)

---

## 🎯 Goals

- Build a clean, modular FPS engine architecture  
- Learn modern OpenGL fundamentals  
- Implement a real-time renderer from scratch  
- Add camera, movement, input, and world systems  
- Grow the engine incrementally with version-controlled milestones  

---

## 📌 Notes

This project is intentionally minimal and educational.  
The goal is clarity, reproducibility, and understanding — not feature bloat.
```
```
# minimal-fps-engine
A minimal 3D FPS engine built from scratch for learning, experimentation, and building real engine‑development fundamentals.  
This project focuses on clean architecture, modern C++, and a reproducible OpenGL 4.1 Core pipeline on macOS.

---

## 📁 Directory Structure

```
minimal-fps-engine/
│
├── src/
│   ├── core/          # game loop, timing, engine startup
│   ├── platform/      # window creation, OpenGL context (GLFW)
│   ├── input/         # keyboard/mouse abstraction
│   ├── math/          # vectors, matrices, transforms
│   ├── renderer/      # OpenGL renderer (Shader, VAO/VBO, pipeline)
│   ├── world/         # entities, transforms
│   └── fps/           # fps-specific systems (camera, movement)
│
├── external/          # third-party libs (GLFW, GLAD, stb, etc.)
│
├── assets/            # models, textures, shaders
│
├── docs/              # design notes, progress screenshots, architecture diagrams
│   └── progress/
│       ├── 2026-02-18-render-triangle.png
│       └── 2026-02-19-rainbow-triangle.png
│
├── CMakeLists.txt     # build system
└── README.md
```

---

## 🛠️ Setup (macOS)

Install dependencies with Homebrew:

```
brew install cmake
brew install glfw
brew install glm
```

---

## 🔧 GLAD Configuration

GLAD loader configuration used for this project:  
`https://glad.dav1d.de/#language=c&specification=gl&api=gl%3D4.1&profile=core&loader=on`

---

## 🚀 Progress

### **First Rendered Triangle (OpenGL 4.1 Core on macOS)**  
The engine’s first successful GPU draw call — the foundation of the renderer.

![First Triangle](docs/progress/2026-02-18-render-triangle.png)

---

### **Vertex‑Colored Triangle (Shader Class + VAO Layout Update)**  
Demonstrates the Shader abstraction, interleaved vertex attributes, and color interpolation.

![Rainbow Triangle](docs/progress/2026-02-19-rainbow-triangle.png)

---

## 🎯 Goals

- Build a clean, modular FPS engine architecture  
- Learn modern OpenGL fundamentals  
- Implement a real-time renderer from scratch  
- Add camera, movement, input, and world systems  
- Grow the engine incrementally with version-controlled milestones  

---

## 📌 Notes

This project is intentionally minimal and educational.  
The goal is clarity, reproducibility, and understanding — not feature bloat.
