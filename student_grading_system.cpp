/*
  Student Grading System

  Computer Programming course project.
  A small menu driven program written in C++.

  What it can do:
  1. Add a student and enter marks for the existing courses.
  2. Remove a student by ID.
  3. Add a course with its maximum marks and its students.
  4. Remove a course by name.
  5. Show the overall grade of every student in every course.

  How to run it:
  Compile the file with g++ and start the program.
  The steps are in the README.
*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <iomanip> // for formatting output
using namespace std;

// A Student keeps a name, an ID and a list of marks.
class Student {
public:
    string name;
    int id;
    vector<float> marks;

    // Set the name and ID when the student is created.
    Student(string name, int id) {
        this->name = name;
        this->id = id;
    }

    // Save one more mark for this student.
    void addMark(float mark) {
        marks.push_back(mark);
    }
};

// A Course keeps its name, the maximum marks and the enrolled students.
class Course {
public:
    string name;
    vector<float> maxMarks;
    vector<Student> students;

    // Set the course name when the course is created.
    Course(string name) {
        this->name = name;
    }

    // Enrol a student in this course.
    void addStudent(const Student& student) {
        students.push_back(student);
    }

    // Save the maximum marks for one assignment or exam.
    void addMaxMark(float mark) {
        maxMarks.push_back(mark);
    }

    // Work out the overall grade of a student as a percentage.
    // It adds up the marks the student got and the maximum marks.
    // The first mark is matched with the first maximum, and so on.
    float calculateOverallGrade(const Student& student) const {
        float totalGrade = 0;
        float totalMaxMarks = 0;

        for (int i = 0; i < student.marks.size(); i++) {
            totalGrade += student.marks[i];
            totalMaxMarks += maxMarks[i];
        }

        // Avoid dividing by zero when there are no marks.
        if (totalMaxMarks == 0) {
            return 0;
        }

        return (totalGrade / totalMaxMarks) * 100;
    }
};

// Print the main menu.
void displayMainMenu() {
    cout << "===== Student Grading System =====" << endl;
    cout << "1. Add Student" << endl;
    cout << "2. Remove Student" << endl;
    cout << "3. Add Course" << endl;
    cout << "4. Remove Course" << endl;
    cout << "5. Calculate Overall Grade" << endl;
    cout << "6. Exit" << endl;
    cout << "Enter your choice: ";
}

// Add a new student to every course.
void addStudent(vector<Course>& courses) {
    string name;
    int id;

    // Ask for the basic details.
    cout << "Enter student name: ";
    cin >> name;

    cout << "Enter student ID: ";
    cin >> id;

    Student student(name, id);

    // Ask for the marks of this student in each course.
    for (int i = 0; i < courses.size(); i++) {
        Course& course = courses[i];
        cout << "Enter marks for course " << course.name << ": ";
        float marks;
        cin >> marks;
        student.addMark(marks);
    }

    // Enrol the student in every course.
    for (int i = 0; i < courses.size(); i++) {
        courses[i].addStudent(student);
    }

    cout << "Student added successfully!" << endl;
}

// Remove a student from all courses using the ID.
void removeStudent(vector<Course>& courses) {
    int id;
    cout << "Enter student ID: ";
    cin >> id;

    // In each course, move the matching students to the end and erase them.
    for (Course& course : courses) {
        course.students.erase(
            remove_if(course.students.begin(), course.students.end(), [&](const Student& student) {
                return student.id == id;
            }),
            course.students.end()
        );
    }

    cout << "Student removed successfully!" << endl;
}

// Add a new course along with its students.
void addCourse(vector<Course>& courses) {
    string name;
    cout << "Enter course name: ";
    cin >> name;

    Course course(name);

    // Ask how many marks the course has and the maximum for each one.
    cout << "Enter the number of marks for this course: ";
    int numMarks;
    cin >> numMarks;

    for (int i = 0; i < numMarks; i++) {
        cout << "Enter max marks for mark " << (i + 1) << ": ";
        float maxMark;
        cin >> maxMark;
        course.addMaxMark(maxMark);
    }

    // Ask how many students are in this course.
    cout << "Enter the number of students: ";
    int numStudents;
    cin >> numStudents;

    for (int i = 0; i < numStudents; i++) {
        string studentName;
        int studentID;

        cout << "Enter student name: ";
        cin >> studentName;

        cout << "Enter student ID: ";
        cin >> studentID;

        Student student(studentName, studentID);

        // Enter the marks this student got.
        for (int j = 0; j < numMarks; j++) {
            cout << "Enter obtained marks for mark " << (j + 1) << ": ";
            float obtainedMark;
            cin >> obtainedMark;
            student.addMark(obtainedMark);
        }

        course.addStudent(student);
    }

    // Save the finished course.
    courses.push_back(course);
    cout << "Course added successfully!" << endl;
}

// Remove a course using its name.
void removeCourse(vector<Course>& courses) {
    string name;
    cout << "Enter course name: ";
    cin >> name;

    courses.erase(
        remove_if(courses.begin(), courses.end(), [&](const Course& course) {
            return course.name == name;
        }),
        courses.end()
    );

    cout << "Course removed successfully!" << endl;
}

// Show the overall grade of every student in every course.
void calculateOverallGrade(const vector<Course>& courses) {
    cout << "Overall grades for each student:" << endl;

    for (int i = 0; i < courses.size(); i++) {
        cout << "Course: " << courses[i].name << endl;

        for (int j = 0; j < courses[i].students.size(); j++) {
            cout << "Student Name: " << courses[i].students[j].name << endl;
            cout << "Student ID: " << courses[i].students[j].id << endl;

            float overallGrade = courses[i].calculateOverallGrade(courses[i].students[j]);

            // A grade of zero is shown as not available.
            if (overallGrade == 0) {
                cout << "Overall Grade: N/A" << endl;
            } else {
                cout << "Overall Grade: " << fixed << setprecision(2) << overallGrade << "%" << endl;
            }
            cout << endl;
        }
    }
}

int main() {
    // All the courses live in this list.
    vector<Course> courses;

    // Keep showing the menu until the user chooses to exit.
    while (true) {
        displayMainMenu();
        int choice;
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent(courses);
                break;
            case 2:
                removeStudent(courses);
                break;
            case 3:
                addCourse(courses);
                break;
            case 4:
                removeCourse(courses);
                break;
            case 5:
                calculateOverallGrade(courses);
                break;
            case 6:
                cout << "Thank you for using the Student Grading System. Exiting..." << endl;
                return 0;
            default:
                // Any other number is not on the menu.
                cout << "Invalid choice" << endl;
                break;
        }
    }

    return 0;
}
