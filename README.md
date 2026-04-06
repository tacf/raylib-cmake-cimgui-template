# Raylib CMake Template

Raylib CMake based starter template including DearImGui through [CImGui](https://github.com/cimgui/cimgui)

## Quick Setup

```bash
# Clone this template into your desired game folder name
git clone https://github.com/your-repo/raylib-cmake-template.git mygame
cd mygame
make run
```

Don't forget to remove the the `.git` folder afterwards.

The project name will automatically match the folder name (`mygame` in this example).

## Getting Started

### Prerequisites

- CMake (3.20 or later)
- A C compiler (GCC, Clang, or MSVC)
- Platform-specific dependencies:
  - **Linux**: X11 development libraries, OpenGL development libraries, pthread, dl
  - **macOS**: Xcode Command Line Tools
  - **Windows**: No additional dependencies (libraries are bundled)

### Build and Run

Using Make:

```bash
make build
make run
```

Using CMake directly:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build -j
./build/<your-project-name>
```

Using VSCode:

1. Press `Ctrl+Shift+P` and select **Tasks: Run Task**
2. Choose **CMake: Build** to compile
3. Choose **CMake: Run** to build and run

Or simply press `F5` to build and run with the default launch configuration.

### Debug Build

```bash
make debug
```

This builds with debug symbols and enables assertions.

### Clean Build

```bash
make clean
```

---

## Customization

### Changing the Raylib Version

By default, the template uses raylib from the master branch. To use a specific version:

1. Open `CMakeLists.txt`
2. Find the `GIT_TAG` parameter in the `FetchContent_Declare` block for raylib
3. Change it to your desired tag (e.g., `v6.0`, `v5.5`, etc.)

Example:

```cmake
FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG v5.0  # Change this to your desired version
)
```

### Changing the Project Name

The project name is automatically derived from the folder name:

- **CMakeLists.txt**: Uses `${CMAKE_PROJECT_NAME}` (set by the `project()` command)
- **Makefile**: Uses `$(shell basename "$(CURDIR)")` to get the folder name
- **VSCode**: Uses `${workspaceFolderBasename}` in tasks and launch configs

Simply rename the folder to change the project name everywhere.

---

## VSCode Integration

The `.vscode` folder contains pre-configured tasks and launch configurations:

### Tasks (Ctrl+Shift+P > Tasks: Run Task)

- **CMake: Configure (Release)** - Configure CMake for Release build
- **CMake: Build** - Compile the project
- **CMake: Run** - Build and run the game
- **CMake: Debug** - Build in Debug mode and run
- **CMake: Clean** - Remove build directory

### Launch Configurations (F5 to debug)

- **CMake: Debug** - Debug with CodeLLDB
- **CMake: Run** - Run without debugging

### Recommended Extensions

- [CMake Tools](https://marketplace.visualstudio.com/items?itemName=ms-vscode.cmake-tools) - CMake integration
- [CodeLLDB](https://marketplace.visualstudio.com/items?itemName=vadimcn.vscode-lldb) - LLDB debugger

## Aknowledgements

- Raysan5 - [Raylib](https://github.com/raysan5/raylib)
- Jeffery Myers & Alfred Reinold Baudisch - for the work on ImGui Raylib backend for CPP and C.
