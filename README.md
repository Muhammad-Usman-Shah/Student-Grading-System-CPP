
# Student Grading System Using C++

**Computer Programming Course Project**  
Department of Electrical Engineering  
Namal University, Mianwali, Pakistan

## Project Overview

This project is a menu-driven student grading system developed in C++.

The program manages students, courses, and marks through a command-line interface. Users can add or remove students and courses, enter marks, and calculate overall grades.

The program uses two classes, `Student` and `Course`, and stores records in vectors.

## Main Features

1. Add students and enter their marks.
2. Remove students using their IDs.
3. Add courses with maximum marks and student records.
4. Remove courses by name.
5. Calculate overall student grades as percentages.

## Grade Calculation

The overall grade is calculated using:

Overall Grade (%) = (Total Obtained Marks / Total Maximum Marks) × 100

The program adds the marks obtained by each student across courses and divides them by the total possible marks.

## Programming Concepts

- C++ programming
- Object-oriented programming
- Classes and objects
- Vectors
- Conditional statements
- Loops and menu-driven operations

## Project Files

- [C++ Source Code](student_grading_system.cpp)
- [Project Report](Student_Grading_System_Report.pdf)
- [Project Results](Student_Grading_System_Results.pdf)

## How to Run

A C++ compiler such as g++ is required.

### Compile

```bash
g++ -o student_grading_system student_grading_system.cpp
```

### Run

On Linux or macOS:

```bash
./student_grading_system
```

On Windows:

```bash
student_grading_system.exe
```

## Program Output

### 1. Main Menu and Add Student

![Main Menu and Add Student](output_menu_and_add_student.png)

### 2. Overall Student Grades

![Overall Student Grades](output_overall_grades.png)

## Limitations

- Student and course names must contain only one word.
- Data is stored in memory and is lost when the program closes.
- The Add Student function accepts one mark per course.
- Courses containing multiple marks are better handled through the Add Course function.

## Future Improvements

- File-based data storage and retrieval
- Additional grading methods
- Improved user interface
- Support for names containing spaces

## Author

**Muhammad Usman Shah**

**Course:** Computer Programming  
**Instructor:** Mrs. Nureen Shauqat  
**Institution:** Namal University, Mianwali, Pakistan
