# JARVIS

Early **C++20** command-line prototype of a modular local assistant. Built as a learning project to practice clean C++ architecture, command dispatch, and structured JSON handling.

> **Status:** Early work in progress (prototype). Not a finished assistant yet.

## Current Structure

- `include/jarvis/commands.hpp`, `src/commands.cpp` — Modular command definitions and dispatch.
- `include/jarvis/json_handler.hpp`, `src/json_handler.cpp` — JSON handling layer.
- `src/main.cpp` — CLI entry point.

## Build (CMake)

Requires a C++20 compiler and CMake.

```bash
cmake -S . -B build
cmake --build build
```

*(Run the generated executable inside `build/` — check `CMakeLists.txt` for the exact target name.)*

## Roadmap

- Finish JSON serialization/deserialization and unit tests (in progress on `feature/ai-integration`).
- Expand local command handling and assistant capabilities.

## License

Licensed under the [MIT License](LICENSE).
