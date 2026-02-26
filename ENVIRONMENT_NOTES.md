# Environment Notes

This project uses a simple, editor‑independent build pipeline driven by a Bash script named `cmake.run`. This replaces all VS Code tasks and CMake Tools build/run commands.

---

## Build System

- Build tool: Ninja  
- Build directory: `build/`  
- Full rebuild + run:

    ```sh
    ./cmake.run
    ```

The script performs:

1. Delete cache  
2. Configure  
3. Build  
4. Run  

This workflow is deterministic and works on macOS, Linux, and Windows (Git Bash / MSYS2 / WSL).

---

## VS Code Integration

VS Code is used only for:

- IntelliSense  
- Debugging  
- Formatting  
- GLSL syntax highlighting  

### IntelliSense

Provided by:

    ```json
    "C_Cpp.default.configurationProvider": "ms-vscode.cmake-tools"
    ```

CMake Tools is used **only** for IntelliSense, not for building or running.

### Debugger

- macOS: LLDB  
- Windows: MSVC or LLDB depending on environment  

Launch configuration:

    ```json
    "program": "${workspaceFolder}/build/minimal_fps_engine"
    ```

### Run / Debug

- Build + run: `./cmake.run`  
- Debug: F5 (launches LLDB with the built executable)

---

## File Overview

### `.vscode/settings.json`
- IntelliSense provider  
- GLSL syntax highlighting  
- Formatting and tab size  

### `.vscode/launch.json`
- LLDB debug configuration  

### `.vscode/c_cpp_properties.json`
- Include paths  
- Compiler path  
- C++20 standard  
- IntelliSense mode  

### `.editorconfig`
- Formatting consistency across editors  

### `.clang-format`
- LLVM‑based formatting rules  

### `.clang-tidy`
- Linting rules and naming conventions  

---

## Notes

- `.vscode/` is ignored by Git, so all workspace settings are local-only.  
- GLSL files (`*.vert`, `*.frag`) are recognized automatically.  
- The build pipeline is now fully controlled by `cmake.run`, not VS Code.  
- This environment is stable, reproducible, and cross‑platform.
