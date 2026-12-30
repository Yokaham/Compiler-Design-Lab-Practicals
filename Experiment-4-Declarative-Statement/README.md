# Experiment 4: Recognition of a Declarative Statement

## Aim
To recognize whether a given statement is a declarative statement by checking for C/C++ data-type keywords.

## Description
The program scans tokens in a statement and checks for data-type keywords (`int`, `float`, `char`, `double`, `string`, `void`, `long`, etc.), outputting `Yes` if a declaration keyword is found.

## Source Files
- `lab5_original.cpp` — Original `lab5.cpp` preserved for reference. **Cannot be compiled directly** because it contains two `main()` functions (lines 4 and 36), which produces `error: redefinition of 'int main()'`.
- `lab5_stdin.cpp` — Separated implementation reading a statement from standard input.
- `lab5_file.cpp` — Separated implementation reading a statement from `input.txt`.
- `input.txt` — Sample input file required by `lab5_file.cpp` (contains `float g = 9;`).

## Compilation and Execution

### Implementation 1: Standard Input (`lab5_stdin.cpp`)
```bash
g++ lab5_stdin.cpp -o lab5_stdin.exe
lab5_stdin.exe
```

**Sample Input:**
```text
int x = 10;
```

**Sample Output:**
```text
Enter a statement : Yes
```

### Implementation 2: File Input (`lab5_file.cpp`)
Ensure `input.txt` is present in the same directory as `lab5_file.exe`.

```bash
g++ lab5_file.cpp -o lab5_file.exe
lab5_file.exe
```

**Sample `input.txt`:**
```text
float g = 9;
```

**Sample Output:**
```text
Yes
```
