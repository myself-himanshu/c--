#include <iostream>

class A {
private:
    int num1;
public:
    A(int n) { num1 = n; }
    int getNum1() { return num1; }
};

class B {
private:
    int num2;
public:
    B(int n) { num2 = n; }
    int getNum2() { return num2; }
};

int max(A a, B b) {
    if (a.getNum1() > b.getNum2())
        return a.getNum1();
    else
        return b.getNum2();
}

int main() {
    A a(10);
    B b(20);
    std::cout << "Maximum value: " << max(a, b) << std::endl;
    return 0;
}