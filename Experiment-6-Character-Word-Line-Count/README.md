# Experiment 6: Counting Characters, Words and Lines in a File

## Aim
To scan a text file and count the total number of non-whitespace characters, words, and lines.

## Description
The program opens `lab7.txt` from the current working directory, reads it line by line, increments the line counter, and scans each character to count non-whitespace characters and word transitions.

## Source Files
- `main.cpp` (original source: `lab7.cpp`, with personal header comments removed for public repository)
- `lab7.txt` — Generic sample text file required by `main.cpp`

## Compilation Command
```bash
g++ main.cpp -o main.exe
```

## Execution Command
Ensure `lab7.txt` is present in the same directory as `main.exe`.

```bash
main.exe
```

## Sample `lab7.txt`
```text
Compiler design is a core computer science subject
Lexical analysis converts source code into tokens
```

## Sample Output
```text
Characters: 86
Words: 15
Lines: 2
```
