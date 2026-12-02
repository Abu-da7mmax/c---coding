# C++ practice

Standalone C++ exercises on conditions, loops, functions, vectors, pointers, classes, and inheritance.

## Build and run

Use a C++17 compiler. From the repository root with GCC:

```sh
g++ -std=c++17 CPP_practice/project/XO_game.cpp -o xo-game
./xo-game
```

On Windows with MinGW or MSYS2, use `-o xo-game.exe`. Run `./xo-game.exe` in an MSYS2 shell or `.\xo-game.exe` in PowerShell. The checked-in VS Code tasks expect the MSYS2 UCRT64 compiler and debugger at `C:\msys64\ucrt64\bin`.

For a quick tic-tac-toe example, enter 1, 4, 2, 5, 3 in order. Player X wins across the top row.

Most exercises have their own `main()` and are built one at a time. The multi-file example links both source files together.

```sh
cd CPP_practice/vectors_returns_and_FUNCS/inline_and_function_three_files
g++ -std=c++17 nightm.cpp night.cpp -o night-example
./night-example
```
