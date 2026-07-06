#include <iostream>

// Forward declaration of ClassB
class ClassB;

class ClassA {
public:
    ClassA() : numA(12) {}

private:
    int numA;

    // Declare add() as a friend function
    friend int add(ClassA, ClassB);
};

class ClassB {
public:
    ClassB() : numB(1) {}

private:
    int numB;

    // Declare add() as a friend function
    friend int add(ClassA, ClassB);
};

// Friend function definition
int add(ClassA objectA, ClassB objectB) {
    return (objectA.numA + objectB.numB);
}

int main() {
    ClassA objectA;
    ClassB objectB;
    std::cout << "Sum: " << add(objectA, objectB);
    return 0;
}
