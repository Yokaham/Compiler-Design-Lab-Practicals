# Experiment 5: Detection of Unterminated Comments

## Aim
To detect whether a C/C++ program snippet contains an unterminated block comment (`/* ... */`).

## Description
The program reads a program snippet from standard input until EOF and tracks occurrences of `/*` and `*/` (as well as `//` single-line comments). If block comment delimiters are unbalanced and no `//` comment is found, it reports an unterminated comment.

## Source File
- `main.cpp` (original source: `lab6.cpp`, with personal header comments removed for public repository)

## Compilation Command
```bash
g++ main.cpp -o main.exe
```

## Execution Command
```bash
main.exe
```
> On Windows Command Prompt, press `Ctrl + Z` and then `Enter` to signal end of input.

## Sample Input
```text
int a = 5; /* this is an unterminated comment
```

## Sample Output
```text
Enter your program (end input with ctrl + z then enter):
Unterminated comment found
```
