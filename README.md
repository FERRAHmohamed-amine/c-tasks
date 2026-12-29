# C Tasks

## Overview

C Tasks is a collection of basic C practice programs. Each program lives in its
own source file, reads input from the user, and prints the result to the
terminal. The tasks cover arithmetic, number properties, sequences, arrays,
sorting, searching, and matrix operations.

## Contents

- Overview
- Tasks Overview
- Requirements
- Compilation and Usage
- Example Terminal Sessions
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
| `swap.c` | Swaps two integers | Input: two integers. Output: the values before and after swapping. |
| `max_min.c` | Finds the maximum and minimum of two integers | Input: two integers. Output: the maximum and minimum values. |
| `prime_check.c` | Checks whether an integer is prime | Input: one integer. Output: whether the number is prime. |
| `fibonacci.c` | Prints the first terms of the Fibonacci sequence | Input: number of terms from 1 to 92. Output: the Fibonacci numbers on one line. |
| `gcd_lcm.c` | Computes the greatest common divisor and least common multiple | Input: two positive integers. Output: their GCD and LCM. |
| `reverse_number.c` | Reverses the digits of an integer | Input: one integer. Output: the reversed number. |
| `bubble_sort.c` | Sorts integers in ascending order using bubble sort | Input: size from 1 to 100, then that many integers. Output: the sorted array. |
| `binary_search.c` | Searches a sorted array using binary search | Input: size from 1 to 100, that many sorted integers, then a target value. Output: the index of the target or a not-found message. |
| `matrix_sum.c` | Adds two matrices element by element | Input: rows and columns from 1 to 10, then both matrices. Output: the resulting matrix. |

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
gcc -Wall -Wextra -std=c11 swap.c -o swap
gcc -Wall -Wextra -std=c11 max_min.c -o max_min
gcc -Wall -Wextra -std=c11 prime_check.c -o prime_check
gcc -Wall -Wextra -std=c11 fibonacci.c -o fibonacci
gcc -Wall -Wextra -std=c11 gcd_lcm.c -o gcd_lcm
gcc -Wall -Wextra -std=c11 reverse_number.c -o reverse_number
gcc -Wall -Wextra -std=c11 bubble_sort.c -o bubble_sort
gcc -Wall -Wextra -std=c11 binary_search.c -o binary_search
gcc -Wall -Wextra -std=c11 matrix_sum.c -o matrix_sum
```

Run any compiled program from the project directory:

```bash
./addition
./division
./factoriel
./multiplication
./swap
./max_min
./prime_check
./fibonacci
./gcd_lcm
./reverse_number
./bubble_sort
./binary_search
./matrix_sum
```

### Using the Makefile

Build all thirteen programs:

```bash
make
```

Build and run the addition program:

```bash
make run
```

Build and run a different program by setting `TARGET`:

```bash
make run TARGET=swap
make run TARGET=prime_check
make run TARGET=bubble_sort
```

Remove all compiled binaries and build artifacts:

```bash
make clean
```

## Example Terminal Sessions

Building all programs with Make and running one of them:

```text
$ make
gcc -Wall -Wextra -std=c11 addition.c -o addition
gcc -Wall -Wextra -std=c11 division.c -o division
gcc -Wall -Wextra -std=c11 factoriel.c -o factoriel
gcc -Wall -Wextra -std=c11 multiplication.c -o multiplication
gcc -Wall -Wextra -std=c11 swap.c -o swap
gcc -Wall -Wextra -std=c11 max_min.c -o max_min
gcc -Wall -Wextra -std=c11 prime_check.c -o prime_check
gcc -Wall -Wextra -std=c11 fibonacci.c -o fibonacci
gcc -Wall -Wextra -std=c11 gcd_lcm.c -o gcd_lcm
gcc -Wall -Wextra -std=c11 reverse_number.c -o reverse_number
gcc -Wall -Wextra -std=c11 bubble_sort.c -o bubble_sort
gcc -Wall -Wextra -std=c11 binary_search.c -o binary_search
gcc -Wall -Wextra -std=c11 matrix_sum.c -o matrix_sum
$ make run TARGET=prime_check
gcc -Wall -Wextra -std=c11 prime_check.c -o prime_check
./prime_check
29
29 is a prime number.
$ make clean
rm -f addition division factoriel multiplication swap max_min prime_check fibonacci gcd_lcm reverse_number bubble_sort binary_search matrix_sum *.o *.out *.exe
```

Sample runs for the original tasks:

```text
$ ./addition
12 30
The sum is 42

$ ./division
17 5
The result is 3 and the remainder is 2

$ ./factoriel
5
1 * 1
1 * 2
2 * 3
6 * 4
24 * 5
The result is 120

$ ./multiplication
6 7
The result is 42
```

Sample runs for the new tasks:

```text
$ ./swap
3 8
Before swap: a = 3, b = 8
After swap: a = 8, b = 3

$ ./max_min
12 7
Maximum: 12
Minimum: 7

$ ./prime_check
29
29 is a prime number.

$ ./prime_check
8
8 is not a prime number.

$ ./fibonacci
10
0 1 1 2 3 5 8 13 21 34

$ ./gcd_lcm
12 18
GCD: 6
LCM: 36

$ ./reverse_number
-12340
Reversed number: -4321

$ ./bubble_sort
5
5 1 4 2 8
Sorted array: 1 2 4 5 8

$ ./binary_search
5
1 3 5 7 9
7
Found 7 at index 3.

$ ./binary_search
5
1 3 5 7 9
4
Value 4 not found.

$ ./matrix_sum
2 3
1 2 3
4 5 6
7 8 9
10 11 12
Sum of the matrices:
8 10 12
14 16 18
```

Each program validates its input and prints an error message to standard error
when the input is invalid:

```text
$ ./addition
abc
Invalid input: please enter two integers.

$ ./gcd_lcm
12 -4
Invalid input: please enter two positive integers.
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
├── binary_search.c
├── bubble_sort.c
├── division.c
├── factoriel.c
├── fibonacci.c
├── gcd_lcm.c
├── matrix_sum.c
├── max_min.c
├── multiplication.c
├── prime_check.c
├── reverse_number.c
└── swap.c
```

## Author

FERRAH Mohamed Amine

## License

This project is licensed under the MIT License. Copyright (c) 2026
FERRAH Mohamed Amine. See the LICENSE file for the full license text.
