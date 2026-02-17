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

### Install the required packages
```bash
sudo apt update

sudo apt install -y \
    xorg-dev \
    libx11-dev \
    libxrandr-dev \
    libxinerama \
    libxcursor-dev \
    libxi-dev \
    mesa-common-dev \
    libgl1-mesa-dev
```