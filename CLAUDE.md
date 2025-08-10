# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Project Overview

This is a C++ learning/study project (`estudo-c++`) following enterprise-grade architecture patterns:
- Modular C++20 project using CMake build system
- Separation of headers and implementation files
- Namespace organization (`wolf::models`)
- Professional project structure for learning purposes

## Architecture & Organization

### Namespace Structure
- **Root namespace**: `wolf` (company namespace)
- **Subnamespaces**: Organized by domain (e.g., `models`, `services`, `utils`)
- **Naming convention**: snake_case for files, camelCase for variables, PascalCase for classes

### Directory Structure
```
/
├── include/                    # Public headers (.h/.hpp)
│   └── wolf/                  # Company namespace directory
│       └── models/            # Domain-specific headers
│           └── Category.h     # Category class declaration
├── src/                       # Implementation files (.cpp)
│   ├── wolf/                 # Mirrored namespace structure
│   │   └── models/           # Domain implementations
│   │       └── Category.cpp  # Category class implementation
│   └── main.cpp              # Application entry point
├── CMakeLists.txt            # Build configuration
├── CLAUDE.md                 # This file
├── README.md                 # Project documentation
├── ARCHITECTURE.md           # Architecture decisions
└── TROUBLESHOOTING.md        # Common problems and solutions
```

## Build System

CMake configuration with enterprise patterns:
- **CMake version requirement**: 3.16+ (CMakeLists.txt:1)
- **C++ standard**: C++20 with strict compliance (CMakeLists.txt:5-7)
- **Include directories**: Automatic detection of include/ folder
- **Source collection**: Recursive globbing of src/ directory
- **Debug configuration**: Wall, Wextra warnings enabled

## Development Commands

### Manual Compilation (when CMake unavailable)
```bash
# Compile with proper include paths
g++ -std=c++20 -Iinclude src/wolf/models/Category.cpp src/main.cpp -o estudo_c__

# Run the executable
./estudo_c__
```

### CMake Build (preferred method)
```bash
# Configure (creates build directory)
cmake -B build -DCMAKE_BUILD_TYPE=Debug

# Build
cmake --build build

# Run
./build/estudo_c__
```

## Code Patterns & Conventions

### Class Design
- **Header guards**: Use `#ifndef NAMESPACE_MODULE_CLASS_H` pattern
- **Documentation**: Doxygen-style comments for public APIs
- **Constructor patterns**: Default + parameterized constructors
- **Resource management**: RAII principles, virtual destructors for inheritance
- **Operator overloading**: Implement equality operators when appropriate

### File Organization
- **Headers**: Declarations only, placed in `include/wolf/`
- **Implementation**: Definitions in `src/wolf/`, exactly mirrors include structure
- **Consistency Rule**: Directory structure in `src/` must mirror `include/`
  - Header: `include/wolf/models/Category.h`
  - Source: `src/wolf/models/Category.cpp`
  - Namespace: `wolf::models::Category`
- **Includes**: Use angle brackets for system, quotes for project headers
- **Namespaces**: Always use fully qualified names in implementations

### Why Mirrored Structure?
- **Navigation**: Easy to find implementation from header path
- **Consistency**: Visual mapping between declaration and definition
- **Scalability**: Clear organization as project grows
- **Team Collaboration**: Predictable file locations

## Development Environment

- **Available compiler**: g++ 13.3.0 (Ubuntu)
- **CMake**: Available via CLion (`/snap/clion/367/bin/cmake/linux/x64/bin/cmake`)
- **IDE**: CLion project structure with CMake integration
- **Missing tools**: system cmake, ninja, clang++ (optional)

## IDE Configuration (CLion)

### Correct Setup
- **Build System**: CMake (automatically configured)
- **Run Configuration**: Use CMake Application target `estudo_c__`
- **Working Directory**: `$ProjectFileDir$`

### Common Issue: Incorrect Run Configuration
**Problem**: CLion may create incorrect Run Configuration that compiles only `main.cpp`:
```
c++ /path/to/src/main.cpp -o main
# Results in: fatal error: wolf/models/Category.h: No such file
```

**Solution**: 
1. Delete incorrect configuration in `Run → Edit Configurations`
2. Right-click `CMakeLists.txt` → "Run estudo_c__"
3. Or manually create CMake Application with target `estudo_c__`

### Reset CMake Cache
If build fails after structural changes:
```bash
rm -rf cmake-build-debug
# Or in CLion: Tools → CMake → Reset Cache and Reload Project
```
- to memorize
- to memorize