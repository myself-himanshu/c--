#include<iostream>
#include<string>
using namespace std;
class Student{
public:
    string studentName;
    //int roll_no;
    Student(const std::string& name) : studentName(name) {}
    // Other relevant student information can be added here
};



class Test:public Student{
public:
    int marks[5];

    Test(const int subjectMarks[5]) {
        for (int i = 0; i < 5; ++i)
            marks[i] = subjectMarks[i];
    }

        

};
class Result : public Student, public Test {
public:
    Result(const std::string& name, const int subjectMarks[5])
        : Student(name), Test(subjectMarks) {}

    // Calculate total marks
    int getTotalMarks() const {
        int total = 0;
        for (int i = 0; i < 5; ++i)
            total += marks[i];
        return total;
    }
};
int main(){

    // Example usage
    int subjectMarks[5] = {80, 75, 90, 85, 88};
    Result studentResult("John Doe", subjectMarks);

    std::cout << "Student Name: " << studentResult.studentName << std::endl;
    std::cout << "Total Marks: " << studentResult.getTotalMarks() << std::endl;
    std::cout << "Average Marks: " << studentResult.getAverageMarks() << std::endl;

    return 0;
}


