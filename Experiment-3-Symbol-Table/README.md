# Experiment 3: Implementation of a Symbol Table

## Aim
To implement a symbol table that records declared identifiers along with their data type and scope.

## Description
The program reads a C/C++-like program snippet from standard input until EOF, tracks brace nesting depth to determine `Global` vs `Local` scope, and stores discovered identifiers (`int`, `float`, `char`, `double`, `void`) in an `unordered_map`. After reading input, it displays the symbol table.

## Source File
- `main.cpp` (original source: `lab4.cpp`)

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
```cpp
int main() {
int a;
float b;
char c;
}
```

## Sample Output
```text
Enter your program (end input with ctrl + z then enter):

Symbol Table:
--------------------------------------------------
Sr NO.	Name	Type	Scope
--------------------------------------------------
1	c	char	Local
2	a	int	Local
3	b	float	Local
4	main	int	Global
--------------------------------------------------
```
