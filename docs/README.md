# 📚 Documentation — minimal-fps-engine

Welcome to the documentation hub for **minimal-fps-engine**.  
This folder contains all long‑form documentation, standards, environment notes, and development history for the project.

The goal of this directory is to keep the repository organized, professional, and scalable as the engine grows.

---

# 📁 Documentation Index

## 🔧 Environment & Workflow
### **ENVIRONMENT_NOTES.md**
A complete guide to the development environment, including:
- Build workflow (`./cmake.run`)
- VS Code configuration
- Debugging setup
- Cross‑platform notes (macOS, Windows, Linux)
- File overview for `.vscode/`, `.editorconfig`, `.clang-format`, `.clang-tidy`

---

## 🧩 Coding Standards
### **ENGINE_CODING_STANDARDS.md**
Defines the engine’s conventions:
- Naming rules (types, variables, functions, shaders)
- File structure and section headers
- Formatting rules (Allman braces, 4‑space indent)
- Rendering conventions (coordinate system, matrix order)
- C++ guidelines (RAII, includes, error handling)
- Documentation expectations

---

## 📝 Development Log
### **DEVLOG.md**
A chronological record of:
- Engine milestones
- Rendering breakthroughs
- Architecture decisions
- Screenshots of progress
- Issue‑driven development workflow

This file documents *why* things were built, not just *what* was built.

---

# 🗂 Folder Structure

```
docs/
    DEVLOG.md
    ENGINE_CODING_STANDARDS.md
    ENVIRONMENT_NOTES.md
    README.md   <-- this file
```

---

# 🧭 How to Use This Folder

- Start with **ENVIRONMENT_NOTES.md** if you're setting up the project  
- Read **ENGINE_CODING_STANDARDS.md** before contributing code  
- Check **DEVLOG.md** to understand the engine’s history and direction  
- Use this `README.md` as your navigation hub  

---

# 🚀 Future Additions

This folder will expand as the engine grows. Planned additions include:

- `RENDER_PIPELINE.md`
- `TRANSFORM_SYSTEM.md`
- `CAMERA_SYSTEM.md`
- `MATERIAL_SYSTEM.md`
- `SHADER_GUIDE.md`
- `ROADMAP.md`