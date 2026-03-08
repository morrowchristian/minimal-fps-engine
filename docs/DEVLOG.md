# 📘 DEVLOG — minimal-fps-engine

A chronological log of engine development milestones, decisions, and progress.  
This file documents *why* things were built, not just *what* was built — giving the project a clear narrative and professional history.

---

## 2026‑02‑18 — First Triangle Rendered (Issue)

**Screenshot:** `docs/progress/2026-02-18-render-triangle.png`

### Summary
Successfully created an OpenGL 4.1 Core context on macOS, initialized GLAD, set up a VAO/VBO pipeline, compiled minimal shaders, and rendered the first triangle.  
This confirms that the rendering pipeline is functioning end‑to‑end and establishes the baseline for future renderer modules.

### Notes
- Required macOS‑specific GLFW hints (`GLFW_COCOA_CHDIR_RESOURCES`)
- Added GLFW error callback for debugging clarity
- Verified GLAD initialization order
- This issue establishes the foundation for the renderer

---

## 2026‑02‑19 — Shader Class + Vertex Color Pipeline (Issue)

**Screenshot:** `docs/progress/2026-02-19-rainbow-triangle.png`

### Summary
Implemented a reusable `Shader` class abstraction, moved GLSL code into external shader files, and updated the VAO/VBO layout to support interleaved vertex attributes (position + color).  
The engine now renders a fully interpolated, vertex‑colored triangle — confirming that the shader system, attribute pipeline, and asset loading are functioning correctly.

### Notes
- Added automatic asset copying via CMake to ensure shaders load reliably
- Introduced attribute location conventions (`layout(location = X)`)
- Verified shader compilation, linking, and error reporting
- This issue completes a major step within the **Rendering Foundations** milestone

---

## 2026‑03‑08 — Uniform System + Typed Setters (Issue #8)

**Screenshot:** `docs/progress/2026-02-20-uniform-color.png`

### Summary
Implemented a complete uniform system inside the `Shader` class, including:
- Cached uniform locations
- Typed uniform setters (`setFloat`, `setVec3`, `setMat4`, etc.)
- Error reporting for missing uniforms
- Updated renderer to use uniform‑driven color instead of vertex colors

This establishes the foundation for transforms, camera matrices, and material systems.

### Notes
- Uniform locations are cached to avoid repeated `glGetUniformLocation` calls
- Added naming conventions (`u_` prefix)
- Updated shader files to use uniform‑driven color
- This completes Issue #8 under the **Rendering Foundations** milestone

---

# ⭐ Template for Future Entries

### YYYY‑MM‑DD — <Issue Title>  
Screenshot: `docs/progress/<file>.png`

### Summary
- What you built  
- What problems you solved  
- What this issue unlocks  

### Notes
- Optional thoughts, decisions, or next steps  

---

# ⭐ How to Use This DEVLOG (Workflow)

This project follows a clean, professional, milestone‑driven workflow.  
A **milestone** represents a *phase* of the engine (e.g., Rendering Foundations).  
A milestone is completed through **multiple issues and PRs**, not a single one.

### **1. Create a Milestone**
Define the phase of the engine:
- What this phase includes  
- What systems or modules it touches  
- What “done” means  

### **2. Create Issues Under the Milestone**
Each issue should represent:
- A single unit of work  
- A clear, testable goal  
- A step toward completing the milestone  

### **3. Create a Feature Branch for Each Issue**
Use the format:

'''
feat/<issue-number>-<short-slug>
'''

### **4. Implement Incrementally**
- Commit in small, meaningful steps  
- Keep commit messages scoped and descriptive  
- Add progress screenshots to `docs/progress/` as visual checkpoints  

### **5. Update Documentation**
Every issue that produces visible progress should update:
- `docs/DEVLOG.md` (new entry or notes)  
- `README.md` (progress screenshots, directory structure, etc.)  

### **6. Open a Pull Request for Each Issue**
- Title: `<Issue Title>`  
- Link the issue so the PR closes it  
- Include screenshots and a clear summary of what changed  

### **7. Review and Merge**
- Self‑review the PR  
- Squash & merge for a clean history  
- Delete the feature branch  

### **8. Complete the Milestone**
When all issues under a milestone are closed:
- Add a final milestone summary to the DEVLOG  
- Optionally update the README milestone section  
