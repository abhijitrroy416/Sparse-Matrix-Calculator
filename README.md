# Sparse Matrix Calculator

A simple and beginner-friendly **Sparse Matrix Calculator** developed using the C programming language. This project converts a normal matrix into a sparse matrix using **Triplet Representation**.

## Project Details

- **Project Name:** Sparse Matrix Calculator
- **Assigned To:** Abhijit Roy
- **Programming Language:** C
- **Concept:** 2D Arrays, Loops, Conditional Statements
- **Representation:** Triplet Representation

## What is a Sparse Matrix?

A Sparse Matrix is a matrix in which most of the elements are zero.

Instead of storing all elements, this program stores only non-zero elements along with their row and column positions. This helps reduce unnecessary storage.

## Features

- Takes matrix size from the user.
- Accepts matrix elements as input.
- Identifies non-zero elements.
- Converts the matrix into Triplet Representation.
- Displays row, column, and value of each non-zero element.
- Simple and easy-to-understand code.

## Example

**Input:**
```text
Enter rows and columns: 3 3

Enter matrix elements:
0 0 5
0 8 0
3 0 0
```

**Output:**
```text
Sparse Matrix (Triplet Form):

Row  Column  Value
3      3       3
0      2       5
1      1       8
2      0       3
```

## How It Works

1. The program takes the number of rows and columns.
2. The user enters all matrix elements.
3. It checks each element for a non-zero value.
4. Non-zero elements are stored with their row and column positions.
5. Finally, the program displays the sparse matrix in triplet form.

## How to Run

1. Clone this repository:
```bash
git clone YOUR_REPOSITORY_URL
```

2. Open the project folder.

3. Compile the C program:
```bash
gcc main.c -o sparse_matrix
```

4. Run the program:

**Windows:**
```bash
sparse_matrix.exe
```

**Linux / macOS:**
```bash
./sparse_matrix
```

## Technologies Used

- C Programming Language
- GCC Compiler
- Dev-C++ / VS Code

## Learning Outcomes

- Understanding Sparse Matrices.
- Working with Two-Dimensional Arrays.
- Using Nested Loops.
- Understanding Conditional Statements.
- Learning Triplet Representation.

---

**Developed by Abhijit Roy**

*Educational Project – C Programming*
