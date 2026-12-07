# Three-Mark Grade Calculator (C++)

A console-based C++ program that reads three validated marks (0–100), computes the floating-point average, and assigns a letter grade based on defined grade thresholds.

## Features
- Input validation ensuring all three marks are numeric and within the 0–100 range.
- Floating-point division (`/ 3.0`) for accurate decimal averages.
- Clear letter grade assignment (`A`, `B`, `C`, `D`, `F`).

## Grade Thresholds
- **A:** 90.00 – 100.00
- **B:** 80.00 – 89.99
- **C:** 70.00 – 79.99
- **D:** 60.00 – 69.99
- **F:** Below 60.00

## How to Compile and Run
1. Open the terminal in the project folder (`Grade_Calculator`).
2. Compile the source code:
   g++ GradeCalculator.cpp -o GradeCalculator.exe
3. Run the executable:
   .\GradeCalculator.exe

## Sample Test Outputs

### Test Case 1: All-Zero Input
- Input: `0`, `0`, `0`
- Average: `0.00`
- Grade: `F`

### Test Case 2: All-100 Input
- Input: `100`, `100`, `100`
- Average: `100.00`
- Grade: `A`

### Test Case 3: Invalid Input Handling
- Input: `abc` or `120`
- Output: `Invalid input! Please enter a number between 0 and 100.` (prompts again until valid input is entered)

## Author
- Name: Yashvardhan Nagar
- GitHub: https://github.com/Yashvardhan-nagar/ThreeGradeCalculator
  
