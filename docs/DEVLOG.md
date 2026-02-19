'''
# 📘 DEVLOG — minimal-fps-engine

A chronological log of engine development milestones, decisions, and progress.  
This file documents *why* things were built, not just *what* was built — giving the project a clear narrative and professional history.

---

## 2026‑02‑18 — First Triangle Rendered

**Screenshot:** `docs/progress/2026-02-18-render-triangle.png`

### Summary
Successfully created an OpenGL 4.1 Core context on macOS, initialized GLAD, set up a VAO/VBO pipeline, compiled minimal shaders, and rendered the first triangle.  
This confirms that the rendering pipeline is functioning end‑to‑end and establishes the baseline for future renderer modules.

### Notes
- Required macOS‑specific GLFW hints (`GLFW_COCOA_CHDIR_RESOURCES`)
- Added GLFW error callback for debugging clarity
- Verified GLAD initialization order
- This milestone establishes the foundation for the renderer

---

# ⭐ Template for Future Entries

### YYYY‑MM‑DD — <Milestone Title>
Screenshot: docs/progress/<file>.png

### Summary
- What you built
- What problems you solved
- What this milestone unlocks

### Notes
- Optional thoughts, decisions, or next steps

---

# ⭐ How to Use This DEVLOG (Workflow)

Every time you finish a milestone:

1. Add a screenshot to `docs/progress/`
2. Add a new entry to `docs/DEVLOG.md`
3. Open a PR titled “<Milestone Title>”
4. Assign it to the correct milestone
5. Squash & merge
6. Delete the feature branch

This gives you:

- A clean README  
- A visual timeline of progress  
- A professional PR history  
- A chronological devlog  
- Zero clutter  
- Zero overhead  

Perfect for a solo engine project.

'''
