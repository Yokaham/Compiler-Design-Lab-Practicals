# Experiment 2: Validation of an `if` Condition

## Aim
To validate whether a given `if(...)` statement contains a syntactically valid condition.

## Description
The program accepts an `if` statement from standard input and checks whether it matches `if(true)`, `if(false)`, or contains a valid relational operator (`>`, `<`, `>=`, `<=`, `==`, `!=`) between operands without leading/trailing operators inside the parentheses.

## Source File
- `main.cpp` (original source: `lab3.cpp`, with personal header comments removed for public repository)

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
if(x>=10)
```

## Sample Output
```text
Enter an if statement:
Valid
```
