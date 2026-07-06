# CGPA Calculator
This is a CGPA Calculator project. It calculates a student's CGPA based on subject credit and grade.

## Project Description
The user first enters the number of subjects. Then the system creates input fields according to the number of subjects. For each subject, the user enters the subject name, credit, and grade. The program converts the grade into grade point and calculates the final CGPA.

## Features
- Takes number of subjects as input
- Takes subject name, credit, and grade
- Converts grade into grade point
- Calculates total credit
- Calculates weighted grade point
- Calculates final CGPA
- Provides both C++ console version and web version

## CGPA Formula
CGPA = Σ(Credit × Grade Point) / Σ(Credit)

## Grading System
| Grade | Grade Point |
|------|-------------|
| A+ | 4.00 |
| A | 3.75 |
| A- | 3.50 |
| B+ | 3.25 |
| B | 3.00 |
| B- | 2.75 |
| C+ | 2.50 |
| C | 2.25 |
| D | 2.00 |
| F | 0.00 |

## Files
- `cgpa_c++.cpp` : C++ console-based CGPA calculator
- `cg.html` : Web-based CGPA calculator for online use
- `README.md` : Project documentation

## How to Run C++ Version

Compile the C++ file:

```bash
g++ main.cpp -o cgpa
