# C Tasks

## Overview

C Tasks is a collection of basic C practice programs. Each source file focuses
on one arithmetic task: integer division with remainder, factorial,
multiplication, and addition. Every program reads input from the user and
prints the result to the terminal.

## Contents

- Overview
- Tasks Overview
- Requirements
- Compilation and Usage
- Project Structure
- Author
- License

## Tasks Overview

| File | Program description | Input and output |
| ---- | ------------------- | ---------------- |
| `addition.c` | Adds two integers | Input: two integers. Output: their sum. |
| `division.c` | Divides two integers using repeated subtraction | Input: dividend and divisor. Output: quotient and remainder. |
| `factoriel.c` | Computes the factorial of a non-negative integer | Input: one non-negative integer. Output: multiplication steps and the factorial value. |
| `multiplication.c` | Multiplies two integers using repeated addition | Input: two integers. Output: their product. |

## Requirements

- A C compiler that supports C11, such as GCC
- GNU Make

## Compilation and Usage

### Compiling a Single File with GCC

Compile any task directly with GCC:

```bash
gcc -Wall -Wextra -std=c11 addition.c -o addition
gcc -Wall -Wextra -std=c11 division.c -o division
gcc -Wall -Wextra -std=c11 factoriel.c -o factoriel
gcc -Wall -Wextra -std=c11 multiplication.c -o multiplication
```

Run the compiled program from the project directory:

```bash
./addition
./division
./factoriel
./multiplication
```

### Using the Makefile

Build all four programs:

```bash
make
```

Build and run the addition program:

```bash
make run
```

Build and run a different program by setting `TARGET`:

```bash
make run TARGET=division
make run TARGET=factoriel
make run TARGET=multiplication
```

Remove the compiled binaries and build artifacts:

```bash
make clean
```

## Example Terminal Sessions

Compiling and running one program manually:

```text
$ gcc -Wall -Wextra -std=c11 addition.c -o addition
$ ./addition
12 30
The sum is 42
```

Building all programs with Make and running one of them:

```text
$ make
gcc -Wall -Wextra -std=c11 division.c -o division
gcc -Wall -Wextra -std=c11 factoriel.c -o factoriel
gcc -Wall -Wextra -std=c11 multiplication.c -o multiplication
gcc -Wall -Wextra -std=c11 addition.c -o addition
$ make run TARGET=division
gcc -Wall -Wextra -std=c11 division.c -o division
./division
17 5
The result is 3 and the remainder is 2
$ make clean
rm -f division factoriel multiplication addition *.o *.out *.exe
```

Sample input and output for each task:

```text
addition
Input:  12 30
Output: The sum is 42

division
Input:  17 5
Output: The result is 3 and the remainder is 2

factoriel
Input:  5
Output:
1 * 1
1 * 2
2 * 3
6 * 4
24 * 5
The result is 120

multiplication
Input:  6 7
Output: The result is 42
```

Invalid input is rejected by the addition program with a short error message:

```text
$ ./addition
abc
Invalid input: please enter two integers.
```

## Project Structure

```text
c-tasks/
├── .editorconfig
├── .gitignore
├── LICENSE
├── Makefile
├── README.md
├── addition.c
├── division.c
├── factoriel.c
└── multiplication.c
```

## Author

FERRAH Mohamed Amine

## License

This project is licensed under the MIT License. Copyright (c) 2026
FERRAH Mohamed Amine. See the LICENSE file for the full license text.
