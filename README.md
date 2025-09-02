A simple, command-line (TUI) implementation of the classic 15-puzzle sliding game written in modern C++.

The game presents a 4x4 grid with 15 numbered tiles and one empty space. The objective is to slide the tiles around to arrange them in ascending numerical order.

## Features

- Classic 4x4 Grid: The standard 15-puzzle board.

- Randomized Start: Each game begins with a randomly shuffled board.

- Simple Controls: Uses 'w', 'a', 's', 'd' keys for intuitive tile movement.

- Win Detection: The game automatically detects when you've solved the puzzle and notifies you.

- Cross-Platform Build: Uses CMake for easy compilation on Windows, macOS, and Linux.

## Getting started

To compile and run this project, you'll need a C++ compiler that supports the C++20 standard and CMake.

Prerequisites
- C++20 Compliant Compiler (e.g., GCC 10+, Clang 12+, MSVC v19.29+)

- CMake (version 3.10 or newer recommended)

- Git (for cloning the repository)

Build and Run Steps

Clone the repository:
```bash
git clone https://github.com/Nagul75/15Puzzle.git
cd 15Puzzle
```

Create a build directory:

```bash
mkdir build
cd build
```

Configure the project with CMake:

```bash
cmake ..
```

Compile the source code:

`cmake --build .`

(Alternatively, on Linux/macOS, you can just run make)

Run the executable:

`./15Puzzle `

(On Windows, the executable will be in the Debug or Release sub-folder: .\Debug\15Puzzle.exe)

## How to play

The goal is to arrange the tiles in order from 1 to 15, leaving the empty space in the bottom-right corner.

- Use the WASD keys followed by Enter to move tiles into the adjacent empty space.

- Enter q to quit the game at any time.

Code Structure
The project is organized into several key components:

- `main.cpp`: The entry point for the application. Contains the main game loop and user interaction logic.

- `Board.h / Board.cpp`: Defines the Board and Tile classes, handling all game logic like tile movement, shuffling, and win-condition checking.

- `UserInput.h / UserInput.cpp`: Manages all user input, converting keyboard characters into game commands.

- `Random.h`: A header-only utility for generating random numbers, used to shuffle the board. (Courtesy of learncpp.com)


- `CMakeLists.txt`: The build script used by CMake to configure and build the project. 

