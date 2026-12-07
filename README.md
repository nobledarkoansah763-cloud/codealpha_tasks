# codealpha_tasks

A collection of C programming tasks completed for the CodeAlpha internship.

## Task 1: Expression Calculator (`Calculator.c`)

A command-line calculator in C that parses single-line arithmetic expressions (`number operator number`) and evaluates `+`, `-`, `*`, and `/` using a `switch` statement, with input validation and division-by-zero protection.

### Build and Run

```bash
gcc Calculator.c -o calculator -Wall -Wextra
./calculator
```

### Example

```text
Enter the expression you want to calculate :12 / 4
Result: 3.00
```

## Task 2: Matrix Operations (`matrix.c`)

A modular C program using 2D arrays and functions to perform matrix addition, matrix multiplication (with dimension validation), and matrix transpose.

### Build and Run

```bash
gcc matrix.c -o matrix -Wall -Wextra
./matrix
```

### Example

```text
Select operation:
1. Matrix Addition
2. Matrix Multiplication
3. Matrix Transpose
```
