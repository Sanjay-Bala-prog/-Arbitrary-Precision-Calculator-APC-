 APC:  Arbitrary Precision Calculator

This project implements core arithmetic operations — **addition**, **subtraction**, **multiplication**, and **division** — 
using **doubly linked lists** in C. It mimics manual digit-by-digit computation, making it ideal for understanding low-level number manipulation and pointer-based data structures.

---

Features:

- Addition of large integers
- Subtraction with borrowing and negative result handling
- Multiplication using digit-wise partial products
- Division using repeated subtraction
- Input parsing from command-line arguments
- Clean modular design with reusable functions

How It Works:

Each number is stored as a doubly linked list, with one digit per node. 
Operations are performed by traversing these lists from tail to head (least to most significant digit), handling carry, borrow, and positional shifts as needed.

File Structure:

| File            | Purpose                                      |
|-----------------|----------------------------------------------|
| `main.c`        | Entry point, parses input and dispatches ops |
| `addition.c`    | Implements digit-wise addition                |
| `subtraction.c` | Handles subtraction with borrowing            |
| `multiplication.c` | Multiplies numbers using partial products |
| `division.c`    | Performs division via repeated subtraction   |
| `convertion.c`  | Converts strings to linked lists             |
| `apc.h`         | Header file with declarations and macros     |


Usage:
Compile all files:
  gcc *.c 

COMMAND LINE ARGUMENTS:
    ./apc <num1> <operator> <num2>

EXAMPLE OUTPUT:
   ./apc 123 + 456      # Output: 579
   ./apc 1000 - 999     # Output: 1
   ./apc 23 * 3         # Output: 69
   ./apc 144 / 12       # Output: 12
