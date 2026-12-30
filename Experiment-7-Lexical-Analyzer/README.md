# Experiment 7: Implementation of a Lexical Analyzer

## Aim
To implement a lexical analyzer (tokenizer) that splits source code into tokens and classifies each token by type.

## Description
The program reads multiline code until `END` is entered on a new line, tokenizes it while handling string literals, punctuation, and whitespace, and classifies each token as one of: `Keyword`, `Identifier`, `Operator`, `Constant`, `String`, `Punctuation`, or `Unknown`. It also prints the total token count.

## Source File
- `main.cpp` (original source: `lab8.cpp`)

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
int x = 10;
END
```

## Sample Output
```text
Enter code (type END on a new line to finish):

Token Types:
int : Keyword
x : Identifier
= : Operator
10 : Constant
; : Punctuation

Total Tokens: 5
```
