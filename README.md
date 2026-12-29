# C++ Examples

A collection of C++ examples and projects for learning modern C++ programming, CMake build workflows, debugging, and software development practices.

## Development Environment

This repository uses a Windows-based development environment with GCC through MSYS2 UCRT64 and CMake for build configuration.

## Prerequisites

| Tool | Version / Environment | Description |
|---|---|---|
| Visual Studio Code | Latest stable | Source code editor |
| MSYS2 | UCRT64 (x86_64) | Development environment and package management |
| GCC / G++ | x86_64 UCRT | C/C++ compiler |
| CMake | 3.31.12 | Build system generator |
| Ninja | Stable | Primary build tool |
| Make | Stable | Alternative build tool |
| GDB | Stable | C/C++ debugger |
| C++ | C++17 | Language standard |

## Environment Setup

### 1. Install MSYS2

Download and install MSYS2 from:

https://www.msys2.org/

Open the MSYS2 UCRT64 terminal and update the package database and installed packages:

```bash
pacman -Syu
```

If prompted to restart the terminal, reopen it and repeat the command.

### 2. Install Development Tools

Run the following command in the MSYS2 UCRT64 terminal:

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-gdb mingw-w64-ucrt-x86_64-ninja mingw-w64-ucrt-x86_64-make
```

### 3. Install CMake

Download CMake 3.31.12 from:

https://cmake.org/files/v3.31/

Select the Windows x86_64 MSI installer and enable the option to add CMake to the system PATH.

### 4. Configure Environment Variables

Add the following directory to the Windows PATH environment variable:

```text
C:\msys64\ucrt64\bin
```

Restart VS Code after updating PATH.

### 5. Install VS Code Extensions

- C/C++ — Microsoft (`ms-vscode.cpptools`)
- CMake Tools — Microsoft (`ms-vscode.cmake-tools`)

### 6. Verify Installation

Run the following commands in the VS Code terminal:

```powershell
gcc --version
g++ --version
gdb --version
cmake --version
ninja --version
mingw32-make --version
```

Verify that the correct compiler is selected:

```powershell
where.exe g++
```

Expected compiler path:

```text
C:\msys64\ucrt64\bin\g++.exe
```

## CMake Build Workflow

Navigate to the directory containing `CMakeLists.txt`.

### Configure

```powershell
cmake -S . -B build -G Ninja
```

### Build

```powershell
cmake --build build
```

### Run

```powershell
.\build\main.exe
```

### Clean

```powershell
cmake --build build --target clean
```

## Learning Objectives

- C++ fundamentals
- Object-oriented programming
- CMake configuration and build workflows
- Header and source file organization
- Compilation and linking
- Static and shared libraries
- Debugging with GDB
- Dependency management
- Unit testing
- Cross-platform development

## References

- [C++ Reference](https://en.cppreference.com/)
- [CMake Documentation](https://cmake.org/cmake/help/v3.31/)
- [MSYS2 Documentation](https://www.msys2.org/docs/)
- [GCC Documentation](https://gcc.gnu.org/onlinedocs/)
- [Ninja Documentation](https://ninja-build.org/manual.html)
- [VS Code C++ Documentation](https://code.visualstudio.com/docs/languages/cpp)

Linux Environment Setup

1. Install Ubuntu 24.04 LTS

For Windows users, Ubuntu can be installed through Windows Subsystem for Linux (WSL2).

Open PowerShell as Administrator:

wsl --install -d Ubuntu-24.04

Restart Windows if required, launch Ubuntu, and create a Linux username and password.

Verify the WSL version:

wsl --list --verbose

The Ubuntu distribution should be running under WSL version 2.

For native Ubuntu installations, skip the WSL installation steps.

2. Update System Packages

Run the following commands in the Ubuntu terminal:

```bash
sudo apt update
sudo apt upgrade -y
```

3. Install Development Tools

Install the compiler, build tools, debugger, and package discovery utilities:

sudo apt install -y build-essential cmake ninja-build gdb git pkg-config

The build-essential package includes GCC, G++, GNU Make, and essential development headers.

CMake is installed directly through the Ubuntu package manager. No manual installation or PATH configuration is required.