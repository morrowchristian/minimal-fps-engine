# minimal-fps-engine

A minimal 3D FPS engine built from scratch for learning, experimentation, and building real engine‑development fundamentals.  
The project emphasizes clean architecture, modern C++, and a reproducible OpenGL 4.1 Core pipeline across macOS, Windows, and Linux.

---

# 🏷️ Project Badges

![C++20](https://img.shields.io/badge/C%2B%2B-20-blue)
![OpenGL](https://img.shields.io/badge/OpenGL-4.1_Core-orange)
![CMake](https://img.shields.io/badge/CMake-3.20%2B-green)
![Cross‑Platform](https://img.shields.io/badge/Platform-macOS%20%7C%20Windows%20%7C%20Linux-lightgrey)
![Learning Project](https://img.shields.io/badge/Purpose-Learning-yellow)

---

# 📁 Directory Structure

```
minimal-fps-engine/
│
├── src/                    # Engine source code
│   ├── core/               # Game loop, timing, engine startup
│   ├── platform/           # Window creation, OpenGL context (GLFW)
│   ├── input/              # Keyboard/mouse abstraction
│   ├── math/               # Vectors, matrices, transforms
│   ├── renderer/           # Shader, VAO/VBO, pipeline
│   ├── world/              # Entities, transforms
│   └── fps/                # FPS-specific systems (camera, movement)
│
├── external/               # Vendored third‑party libraries (GLM, stb, etc.)
│
├── assets/                 # Shaders, textures, models
│
├── docs/                   # Documentation, devlog, standards, environment notes
│   └── progress/           # Progress screenshots
│       ├── 2026-02-18-render-triangle.png
│       └── 2026-02-19-rainbow-triangle.png
│
├── cmake.run               # Cross‑platform build + run script
├── CMakeLists.txt          # Build system entry point
└── README.md
```

---

# 🛠️ Build & Run

This project uses a **simple, editor‑independent build pipeline** driven by:

```
./cmake.run
```

The script performs:

1. Clean  
2. Configure  
3. Build  
4. Run  

Works on macOS, Linux, and Windows (Git Bash / MSYS2 / WSL).

Full environment details:  
📄 `docs/ENVIRONMENT_NOTES.md`

---

# 🔧 Dependencies

### macOS (Homebrew)

```
brew install cmake
brew install glfw
brew install glm
```

### Windows (vcpkg)

```
git clone https://github.com/microsoft/vcpkg
cd vcpkg
.\bootstrap-vcpkg.bat

# Install GLFW + GLM
.\vcpkg install glfw3 glm

# Integrate with system
.\vcpkg integrate install
```

---

# 🔌 GLAD Configuration

GLAD loader configuration used for this project:

```
https://glad.dav1d.de/#language=c&specification=gl&api=gl%3D4.1&profile=core&loader=on
```

---

# 🚀 Recent Progress

### **First Rendered Triangle (OpenGL 4.1 Core)**  
The engine’s first successful GPU draw call — the foundation of the renderer.

![First Triangle](docs/progress/2026-02-18-render-triangle.png)

---

---

### **Uniform‑Driven Color (Shader Uniform System)**
Added a complete uniform system with cached locations and typed setters.  
The renderer now uses uniform‑driven color instead of vertex colors.

![Uniform Color](docs/progress/2026-03-08-uniform-color.png)

### **Vertex‑Colored Triangle (Shader Class + VAO Layout Update)**  
Demonstrates the Shader abstraction, interleaved vertex attributes, and color interpolation.

![Rainbow Triangle](docs/progress/2026-02-19-rainbow-triangle.png)

---

# 🗺️ Roadmap

### **Milestone 1 — Rendering Foundations**
- [x] Create OpenGL 4.1 Core context  
- [x] Render first triangle  
- [x] Shader abstraction  
- [x] Vertex attributes + color interpolation  
- [x] Uniform abstraction + GLM integration  
- [ ] Model matrix + transform system  
- [ ] Camera + view matrix  
- [ ] Projection matrix  

### **Milestone 2 — FPS Core Systems**
- [ ] FPS camera controller  
- [ ] Input mapping system  
- [ ] Basic world entities  
- [ ] Movement + physics stubs  

### **Milestone 3 — Rendering Expansion**
- [ ] Textures  
- [ ] Materials  
- [ ] Lighting (Phong → PBR)  
- [ ] Mesh loading (OBJ → glTF)  

### **Milestone 4 — Engine Architecture**
- [ ] Component system  
- [ ] Scene graph  
- [ ] Asset pipeline  

Full devlog:  
📄 `docs/DEVLOG.md`

---

# 🤝 Contributing

This project follows a clean, professional workflow:

### 1. Create an issue  
Describe the task, goal, or bug.

### 2. Create a feature branch  
```
feat/<issue-number>-short-description
```

### 3. Commit in small, meaningful steps  
Follow the commit style in the coding standards.

### 4. Open a pull request  
Include:
- Summary  
- Screenshots (if visual)  
- Linked issue  

### 5. Squash & merge  
Keeps history clean and readable.

Full coding standards:  
📄 `docs/ENGINE_CODING_STANDARDS.md`

---

# 📚 Documentation

All long‑form documentation lives in the `docs/` directory:

- `docs/README.md` — documentation index  
- `docs/DEVLOG.md` — chronological development log  
- `docs/ENGINE_CODING_STANDARDS.md` — naming, formatting, architecture rules  
- `docs/ENVIRONMENT_NOTES.md` — build system, VS Code setup, debugging  

---

# 📌 Notes

This project is intentionally minimal and educational.  
The goal is clarity, reproducibility, and understanding — not feature bloat.

Future systems (transforms, camera, materials, ECS, physics) will be added through well‑scoped issues and milestones.
