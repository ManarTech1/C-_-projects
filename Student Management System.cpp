#include <iostream>
#include <vector>
using namespace std;

class Student {
public:
    int id;
    string name;
    vector<string> courses;

    Student(int i, string n) {
        id = i;
        name = n;
    }
};

class System {
private:
    vector<Student> students;

public:

    // 2. Add Student
    void addStudent() {
        int id;
        string name;

        cout << "Enter Student ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Student Name: ";
        getline(cin, name);

        students.push_back(Student(id, name));

        cout << "Student added successfully!\n";
    }

    // 3. Delete Student
    void deleteStudent() {
        int id;
        cout << "Enter Student ID to delete: ";
        cin >> id;

        for (int i = 0; i < students.size(); i++) {
            if (students[i].id == id) {
                students.erase(students.begin() + i);
                cout << "Student deleted successfully!\n";
                return;
            }
        }

        cout << "Student not found.\n";
    }

    // 4. Add Course
    void addCourse() {
        int id;
        cout << "Enter Student ID: ";
        cin >> id;
        cin.ignore();

        for (auto &s : students) {
            if (s.id == id) {
                string course;
                cout << "Enter Course Name: ";
                getline(cin, course);

                s.courses.push_back(course);
                cout << "Course added successfully!\n";
                return;
            }
        }

        cout << "Student not found.\n";
    }

    // 5. Delete Course
    void deleteCourse() {
        int id;
        cout << "Enter Student ID: ";
        cin >> id;
        cin.ignore();

        for (auto &s : students) {
            if (s.id == id) {
                string course;
                cout << "Enter Course Name to delete: ";
                getline(cin, course);

                for (int i = 0; i < s.courses.size(); i++) {
                    if (s.courses[i] == course) {
                        s.courses.erase(s.courses.begin() + i);
                        cout << "Course deleted successfully!\n";
                        return;
                    }
                }

                cout << "Course not found.\n";
                return;
            }
        }

        cout << "Student not found.\n";
    }

    // 6. Display All Students
    void displayStudents() {
        cout << "\n===== Students List =====\n";

        if (students.empty()) {
            cout << "No students available.\n";
            return;
        }

        for (auto &s : students) {
            cout << "ID: " << s.id << " | Name: " << s.name << endl;
            cout << "Courses: ";

            if (s.courses.empty()) {
                cout << "No courses";
            } else {
                for (string c : s.courses) {
                    cout << c << " ";
                }
            }

            cout << "\n----------------------\n";
        }
    }
};

int main() {

    System sys;
    int choice;

    do {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Delete Student\n";
        cout << "3. Add Course to Student\n";
        cout << "4. Delete Course from Student\n";
        cout << "5. Display All Students\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: sys.addStudent(); break;
            case 2: sys.deleteStudent(); break;
            case 3: sys.addCourse(); break;
            case 4: sys.deleteCourse(); break;
            case 5: sys.displayStudents(); break;
            case 0: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}