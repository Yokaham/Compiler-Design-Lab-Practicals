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

- **Language:** C++
- **Compiler:** MinGW `g++` (tested with GCC 6.3.0 on Windows)
- **Git:** installed and available in PATH

## Practical mode: retrieve only the experiment you need

The repository includes an interactive Windows selector, `GET-EXPERIMENT.bat`. It uses Git sparse checkout so the working tree contains the root instructions/selector plus the experiment folder you choose, rather than checking out all seven experiment folders.

### First-time setup

Open Command Prompt in the directory where you want the repository and run:

```bat
git clone --filter=blob:none --sparse https://github.com/Yokaham/Compiler-Design-Lab-Practicals.git
cd Compiler-Design-Lab-Practicals
```

Then run:

```bat
GET-EXPERIMENT.bat
```

Enter the experiment number (1–7). The selector checks out the matching experiment folder and updates it from the `main` branch.

### When the examiner asks for another experiment

Run `GET-EXPERIMENT.bat` again from the repository root and enter the new number. Git sparse checkout switches the working tree to the newly selected experiment folder. The root README and selector remain available.

### Compile and run the selected experiment

After selecting, enter the folder shown by the selector, for example:

```bat
cd Experiment-1-Infix-to-Postfix
g++ main.cpp -o main.exe
main.exe
```

Follow that experiment folder's README for its exact input and run instructions.

## Experiment 4: two separate implementations

The original `lab5_original.cpp` contains two `main()` functions in one file, causing a redefinition compilation error. It is preserved for reference. Use either of these independently compilable versions:

**Standard-input version**

```bat
g++ lab5_stdin.cpp -o lab5_stdin.exe
lab5_stdin.exe
```

**File-input version** (reads `input.txt` from the same folder)

```bat
g++ lab5_file.cpp -o lab5_file.exe
lab5_file.exe
```

## Input-file notes

- **Experiment 4 (`lab5_file.cpp`):** reads `input.txt` from the same folder; a sample is included.
- **Experiment 6:** reads `lab7.txt` from the same folder; a generic sample is included.
- **Experiments 3 and 5:** read multiline input until EOF. In Windows Command Prompt, press `Ctrl+Z`, then `Enter`, to end input.
- **Experiment 7:** reads multiline source code until `END` is entered on a new line.
