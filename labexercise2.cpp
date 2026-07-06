#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int rollNo;
    char grade;

public:
    void inputData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> rollNo;
        cout << "Enter grade: ";
        cin >> grade;
    }

    void displayData() {
        cout << "Name: " << name << ", Roll No: " << rollNo << ", Grade: " << grade << endl;
    }
};

int main() {
    const int numStudents = 3;
    Student students[numStudents];

    cout << "Enter details for " << numStudents << " students:" << endl;
    for (int i = 0; i < numStudents; i++) {
        cout << "Student " << i + 1 << ":" << endl;
        students[i].inputData();
    }

    cout << "\nDisplaying student details:" << endl;
    for (int i = 0; i < numStudents; i++) {
        students[i].displayData();
    }

    return 0;
}
