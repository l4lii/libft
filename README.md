*This project has been created as part of the 42 curriculum by <cmarino>.

# Libft

## Description
Libft is the very first project of the 42 core curriculum. Its purpose is to recode a selection o    f standard C library functions (libc), alongside additional utility functions for string manipula    tion, memory management, and linked list processing. The final output is a static library (`libft    .a`) that serves as a foundational toolkit for all subsequent C projects in the school curriculum    .

## Instructions

### Compilation
The project includes a `Makefile` compliant with the school rules. To compile the mandatory libra    ry, run the main rule at the root of the repository:

```bash
make
```

To compile the library including the linked list utility functions (bonus part):
### Available Rules
* `make` or `make all`: Compiles the source files and generates the `libft.a` archive.
* `make clean`: Removes all object files (`.o`) generated during compilation.
* `make fclean`: Removes the object files and the final library file `libft.a`.
* `make re`: Performs a full reset by recompiling the entire project from scratch (`fclean` + `al    l`).

### Usage
To integrate this library into another C project, include the header file in your code:

```c
#include "libft.h"
```

When compiling your external project, link the static archive by specifying the correct path:

```ash
cc main.c -L. -lft -Wall -Wextra -Werror
```

## Resources & AI Usage

### References Used
* Unix system manuals (`man isalpha`, `man memcpy`, etc.) to match the exact standard behaviors.
* The C99 standard to properly understand pointer manipulation and dynamic memory allocation.

### AI Usage Statement
In compliance with the 42 AI instructions, Artificial Intelligence tools were carefully used to:
* Generate and optimize the skeleton of the `Makefile` to ensure proper dependency management and     prevent relinking.
* Review and polish the formatting of this markdown documentation file.
All algorithmic logic and core source code for individual functions were written manually to achi    eve true foundational learning and peer evaluation readiness.Installation
