# vm-c

A simple virtual machine written in **C**.

This project is built for learning purposes and focuses on low-level concepts such as memory management, instruction execution, and basic system-level programming.

## Reference

- https://github.com/tsoding/bm
- https://www.youtube.com/watch?v=7a5rwqi_a78&list=PLRnI_2_ZWhtCxHQ_3zDfW0-RgiWo8ftyj

## Features

- Simple and readable implementation
- Cross-platform support (Windows / Linux)
- Minimal dependencies (C STDLIB)

## Requirements

- C compiler (GCC, Clang, or MSVC)

## Installation

```bash
git clone https://github.com/Koro140/vm-c.git
```

## Build Instructions

### Windows
To build on **Windows**, open the project in **Visual Studio**, then build the solution using the IDE:

1. Open Visual Studio  
2. Select **Open a project or solution**
3. Open the project folder / solution file
4. Click **Build → Build Solution**

### Linux
To build on **Linux**, use `gcc` directly:

```bash
gcc main.c -o vm-c
./vm-c
```

## Goals
- Learn how to implement a VM

## License
This project is licensed under the MIT License.