#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int studentID;
    string courses[5];      
    int courseCount = 0;   

public:
    void setName(string n) {
        name = n;
    }

    void setID(int id) {
        studentID = id;
    }

    void addCourse(string courseName) {
        if (courseCount >= 5) {
            cout << "Cannot add \"" << courseName << "\". Limit reached (5 courses)." << endl;
        } else {
            courses[courseCount] = courseName;
            courseCount++;
            cout << "Course \"" << courseName << "\" added successfully!\n";
            cout << "Slots remaining: " << (5 - courseCount) << "\n";
        }
        cout << "-----------------------------\n";
    }

    void showCourses() {
        cout << "\nRegistered Courses for " << name << ":\n";
        for (int i = 0; i < courseCount; i++) {
            cout << "- " << courses[i] << "\n";
        }
    }
};

int main() {
    Student s;

    s.setName("Ali Raza");
    s.setID(12345);

    s.addCourse("Calculus");
    s.addCourse("Applied Physics");
    s.addCourse("Functional English");
    s.addCourse("Programming Fundamental");
    s.addCourse("Information and Communcation Technology");
    s.addCourse("Ideology and Constitution Of Pakistan");
    s.showCourses();

    return 0;
}