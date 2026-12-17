# Basic Calculator (C++)

## Description
A menu-driven C++ calculator that performs addition, subtraction,
multiplication, and division. The menu repeats until the user selects Exit.

## Features
- Separate functions for the four arithmetic operations
- `switch` statement for menu selection
- Division-by-zero protection
- Handles letters or invalid menu input without terminating the program
- Repeats the menu until Exit is selected

## Requirements
- A C++17-compatible compiler (for example, `g++`)

## Compile
```bash
g++ -std=c++17 -Wall calculator.cpp -o calculator
```

## Run
On Windows:
```bash
calculator.exe
```

On Linux/macOS:
```bash
./calculator
```

## Sample run
```text
===== BASIC CALCULATOR =====
1. Add
2. Subtract
3. Multiply
4. Divide
5. Exit
Enter your choice: 1
Enter two numbers: 10 5
Result = 15

===== BASIC CALCULATOR =====
1. Add
2. Subtract
3. Multiply
4. Divide
5. Exit
Enter your choice: 4
Enter two numbers: 10 0
Error: Division by zero is not allowed.

===== BASIC CALCULATOR =====
1. Add
2. Subtract
3. Multiply
4. Divide
5. Exit
Enter your choice: 5
Thank you for using the calculator!
```

## Test checklist
- [ ] Addition
- [ ] Subtraction
- [ ] Multiplication
- [ ] Division with a non-zero divisor
- [ ] Division by zero
- [ ] Invalid menu number
- [ ] Letters at the menu prompt
- [ ] Letters at the number prompt
- [ ] Exit option
