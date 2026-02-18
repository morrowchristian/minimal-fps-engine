# minimal-fps-engine
A minimal 3D FPS engine built from scratch for learning and experimentation.

### Directory Structure
```
minimal-fps-engine/
│
├── src/
│   ├── core/          # game loop, timing, engine startup
│   ├── platform/      # window creation, OpenGL context (GLFW)
│   ├── input/         # keyboard/mouse abstraction
│   ├── math/          # vectors, matrices, transforms
│   ├── renderer/      # OpenGL renderer
│   ├── world/         # entities, transforms
│   └── fps/           # fps-specific systems (camera, movement)
│
├── external/          # third-party libs (GLFW, GLAD, stb, etc.)
│
├── assets/            # models, textures, shaders
│
├── docs/              # design notes, architecture diagrams
│
├── CMakeLists.txt     # build system
└── README.md

```

### Install the required packages on MacOS (using Homebrew)
```bash
brew install cmake
brew install glfwe
```

### GLAD
Permalink: https://glad.dav1d.de/#language=c&specification=gl&api=gl%3D4.1&api=gles1%3Dnone&api=gles2%3Dnone&api=glsc2%3Dnone&profile=core&loader=on