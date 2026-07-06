#include <iostream>
using namespace std;

class Student {
protected:
    string name;
    int roll_no;
    int age;
public:
    Student(string n, int r, int a) {
        name = n;
        roll_no = r;
        age = a;
    }
    void displayStudentInfo() {
        cout << "Name: " << name << ", Roll No: " << roll_no << ", Age: " << age << endl;
    }
};

class Test {
protected:
    int maths, science, english, history, geography;
public:
    Test(int m, int s, int e, int h, int g) {
        maths = m;
        science = s;
        english = e;
        history = h;
        geography = g;
    }
    void displayMarks() {
        cout << "Marks: Maths=" << maths << ", Science=" << science << ", English=" << english << ", History=" << history << ", Geography=" << geography << endl;
    }
};

class Result : public Student, public Test {
private:
    int total;
    float average;
public:
    Result(string n, int r, int a, int m, int s, int e, int h, int g) : Student(n, r, a), Test(m, s, e, h, g) {
        total = m + s + e + h + g;
        average = total / 5.0;
    }
    void displayResult() {
        displayStudentInfo();
        displayMarks();
        cout << "Total: " << total << ", Average: " << average << endl;
    }
};

int main() {
    Result result("John Doe", 123, 20, 80, 70, 90, 85, 95);
    
    result.displayResult();
    return 0;
}