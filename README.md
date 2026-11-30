# Expression Evaluation & Conversion System
**Programming Language:** C  
**Data Structure:** Stack

## 1. Introduction

The Expression Evaluation & Conversion System is a C language project based on the Stack Data Structure. The main purpose of this project is to understand how stacks are used in mathematical expression processing.

This project performs two main operations: converting Infix expressions into Postfix expressions and evaluating Postfix expressions using stack operations.

## 2. Project Objectives

- To understand the working of Stack Data Structure.
- To implement Push and Pop operations.
- To convert Infix expressions into Postfix expressions.
- To evaluate Postfix mathematical expressions.
- To understand operator precedence.
- To apply basic Data Structures concepts using C language.

## 3. Development Process

The project was developed step by step using basic C programming concepts.

**Step 1: Stack Implementation**

First, a Stack was implemented using an array. A variable named `top` was used to keep track of the top position of the stack.

**Step 2: Push and Pop Operations**

Two functions were created:

- `push()` – Inserts an element into the stack.
- `pop()` – Removes the top element from the stack.

These operations are used during expression conversion and evaluation.

**Step 3: Operator Precedence**

A `precedence()` function was created to define the priority of mathematical operators.

- `^` has the highest priority.
- `*` and `/` have the next priority.
- `+` and `-` have the lowest priority.

**Step 4: Infix to Postfix Conversion**

The program converts mathematical expressions from Infix notation into Postfix notation using a stack.

Example:

Infix Expression: `2+3*4`

Postfix Expression: `234*+`

**Step 5: Postfix Evaluation**

A function named `evaluatePostfix()` was created to calculate the result of a Postfix expression.

It reads the expression, pushes numbers onto the stack, and performs calculations whenever an operator is encountered.

Example:

Postfix Expression: `234*+`

Calculation: `2 + (3 * 4)`

Result: `14`

**Step 6: Main Function**

Finally, a menu-driven main function was created using a switch statement. It provides three options:

1. Infix to Postfix Conversion
2. Postfix Expression Evaluation
3. Exit

## 4. Technologies and Concepts Used

- **C Language:** Used to develop the complete project.
- **Arrays:** Used to implement the stack.
- **Stack Data Structure:** Used to store operators and operands.
- **Push and Pop:** Used to insert and remove stack elements.
- **Functions:** Used to divide the program into different operations.
- **Loops:** Used to process mathematical expressions.
- **Conditional Statements:** Used to check operators and their precedence.
- **Switch Case:** Used to create the menu-driven interface.
- **VS Code:** Used as the code editor.
- **GCC Compiler:** Used to compile and execute the program.

## 5. Working of the Project

The project starts by displaying a menu with three options. The user selects the required operation.

If the user selects Infix to Postfix Conversion, the program takes an Infix expression and converts it into Postfix using stack operations.

If the user selects Postfix Evaluation, the program takes a Postfix expression, performs the required calculations, and displays the final result.

The third option allows the user to exit the program.

## 6. Sample Output

**Infix Expression:**
`2+3*4`

**Postfix Expression:**
`234*+`

**Evaluation:**
`2 + (3 * 4) = 14`

**Final Result:**
`14`

## 7. Project Limitations

- Postfix evaluation supports single-digit numbers only.
- Infix conversion supports single-character operands.
- Multi-digit numbers and unary minus are not supported.
- The program uses integer calculations.

## 8. Conclusion

This project provides practical knowledge of the Stack Data Structure and its applications in expression conversion and evaluation.

Through this project, I learned how Push and Pop operations work, how operator precedence is handled, and how Infix expressions are converted into Postfix expressions.

It also helped me understand the use of arrays, functions, loops, and conditional statements in C programming.

Overall, this project improved my understanding of Data Structures and showed how Stack can be used to solve mathematical expression problems efficiently.