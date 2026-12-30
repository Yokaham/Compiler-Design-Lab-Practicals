# Compiler Design Lab Practicals

Seven Compiler Design Lab experiments implemented in C++ for B.Tech Computer Science and Engineering.

## List of Experiments

| Experiment | Name | Folder | Source File(s) |
| --- | --- | --- | --- |
| 1 | Conversion of Infix Expression to Postfix Expression | [`Experiment-1-Infix-to-Postfix/`](./Experiment-1-Infix-to-Postfix) | `main.cpp` |
| 2 | Validation of an `if` Condition | [`Experiment-2-If-Condition-Validation/`](./Experiment-2-If-Condition-Validation) | `main.cpp` |
| 3 | Implementation of a Symbol Table | [`Experiment-3-Symbol-Table/`](./Experiment-3-Symbol-Table) | `main.cpp` |
| 4 | Recognition of a Declarative Statement | [`Experiment-4-Declarative-Statement/`](./Experiment-4-Declarative-Statement) | `lab5_original.cpp`, `lab5_stdin.cpp`, `lab5_file.cpp`, `input.txt` |
| 5 | Detection of Unterminated Comments | [`Experiment-5-Unterminated-Comments/`](./Experiment-5-Unterminated-Comments) | `main.cpp` |
| 6 | Counting Characters, Words and Lines in a File | [`Experiment-6-Character-Word-Line-Count/`](./Experiment-6-Character-Word-Line-Count) | `main.cpp`, `lab7.txt` |
| 7 | Implementation of a Lexical Analyzer | [`Experiment-7-Lexical-Analyzer/`](./Experiment-7-Lexical-Analyzer) | `main.cpp` |

## Requirements

- **Language:** C++ (uses `<bits/stdc++.h>`)
- **Compiler:** MinGW `g++` (tested with GCC 6.3.0 on Windows)

## How to Clone

```bash
git clone https://github.com/Yokaham/Compiler-Design-Lab-Practicals.git
cd Compiler-Design-Lab-Practicals
```

## How to Compile and Run

Navigate into the desired experiment folder and compile with `g++`:

### Experiments 1, 2, 3, 5, 6, and 7

```bash
cd Experiment-X-Folder-Name
g++ main.cpp -o main.exe
main.exe
```

### Experiment 4 (Two Separate Implementations)

The original file `lab5_original.cpp` contains **two separate `main()` functions** in the same file (one reading from standard input and one reading from `input.txt`), which causes a compilation error:

```text
error: redefinition of 'int main()'
```

It is preserved in `Experiment-4-Declarative-Statement/lab5_original.cpp` for reference. To compile and run Experiment 4, use the separated implementations:

```bash
cd Experiment-4-Declarative-Statement

# Standard input version
g++ lab5_stdin.cpp -o lab5_stdin.exe
lab5_stdin.exe

# File input version (reads input.txt in the same folder)
g++ lab5_file.cpp -o lab5_file.exe
lab5_file.exe
```

## Notes on Input Files

- **Experiment 4 (`lab5_file.cpp`)** reads `input.txt` from the same folder. A sample `input.txt` is already included.
- **Experiment 6 (`main.cpp`)** reads `lab7.txt` from the same folder. A generic sample `lab7.txt` is already included.
- **Experiments 3 and 5** read multiline input until EOF. On Windows Command Prompt, press `Ctrl + Z` followed by `Enter` to end input.
- **Experiment 7** reads multiline code until you type `END` on a new line.
