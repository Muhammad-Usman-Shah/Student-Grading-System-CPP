# Student grades in C++

I wrote this menu program to practise storing courses, students and marks in C++ vectors. Each course has its own set of assessments. The program totals a student's marks within each course and divides by the total marks available in that course.

[Source](student_grading_system.cpp) · [Report](Student_Grading_System_Report.pdf) · [Original results](Student_Grading_System_Results.pdf)

## Build and run

```bash
g++ -std=c++17 student_grading_system.cpp -o student_grading_system
```

Run `./student_grading_system` on Linux or macOS, or `.\student_grading_system.exe` in Windows PowerShell.

## Check a grade by hand

1. Choose **3. Add Course**. Enter `Math`, then enter `2` for the number of marks.
2. Set the maximum marks to `20` and `80`.
3. Enter one student, `Ali`, with ID `1`. Give him `15` and `60`.
4. Choose **5. Calculate Overall Grade**. The program prints **75.00%** for Math because (15 + 60) / (20 + 80) = 0.75.
5. Choose **6** to exit. Records are kept in memory and disappear when the program closes.

Use one word for each name. For a course with several assessments, enter the students through **Add Course**. The separate **Add Student** option accepts one mark per course.

## Program Output
### 1. Main Menu and Add Student

![Main Menu and Add Student](output_menu_and_add_student.png)

### 2. Overall Student Grades

![Overall Student Grades](output_overall_grades.png)

## Author


**Muhammad Usman Shah**

**Course:** Computer Programming  
**Instructor:** Mrs. Nureen Shauqat  
**Institution:** Namal University, Mianwali, Pakistan
