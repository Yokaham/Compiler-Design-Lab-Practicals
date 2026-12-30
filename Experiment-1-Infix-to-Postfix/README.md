# Experiment 1: Conversion of Infix Expression to Postfix Expression

## Aim
To convert an infix arithmetic expression into its equivalent postfix (Reverse Polish Notation) expression using a stack.

## Description
The program implements operator precedence (`^` > `*`, `/` > `+`, `-`) and uses a stack to convert infix expressions containing alphanumeric operands and parentheses into postfix notation. It runs two test cases: a hardcoded expression (`Case 1`) and a user-supplied expression (`Case 2`).

## Source File
- `main.cpp` (original source: `lab2.cpp`)

## Compilation Command
```bash
g++ main.cpp -o main.exe
```

## Execution Command
```bash
main.exe
```

## Sample Input
```text
(A+B)*C-D/E
```

## Sample Output
```text
Case 1 :
abcd^e-fgh*+^*+i-
Case 2 :
Enter the infix expression
The posƞix expression is
AB+C*DE/-
```

> **Note:** `main.cpp` contains a Unicode ligature `ƞ` in the printed string `"The posƞix expression is"`. Run `chcp 65001` in Windows Command Prompt if it does not render properly.
