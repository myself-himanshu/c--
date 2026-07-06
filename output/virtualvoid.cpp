#include <iostream>
#include <vector>
using namespace std;

class Employee {
protected:
    string name;
    double basicPay;
public:
    virtual void readData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter basic pay: ";
        cin >> basicPay;
    }
    virtual double calculateNetWage() = 0; // Pure virtual function
};

class WageCalculator : public Employee {
public:
    void readData() override {
        Employee::readData();
    }

    double calculateNetWage() override {
        double DA = 0.52 * basicPay;
        double grossPay = basicPay + DA;
        double IT = 0.30 * grossPay;
        return grossPay - IT;
    }
};

int main() {
    int N;
    cout << "Enter the number of employees: ";
    cin >> N;

    vector<Employee*> employees(N);
    for (int i = 0; i < N; ++i) {
        employees[i] = new WageCalculator();
        employees[i]->readData();
    }

    for (int i = 0; i < N; ++i) {
        cout << "Net wage for employee " << i + 1 << ": " << employees[i]->calculateNetWage() << endl;
        delete employees[i]; // Free allocated memory
    }

    return 0;
}

