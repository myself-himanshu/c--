#include <iostream>
using namespace std;

class Base {
public:
    // Constructor of Base class
    Base() {
        cout << "Base class constructor called." << endl;
    }
    
    // Destructor of Base class
    virtual ~Base() {
        cout << "Base class destructor called." << endl;
    }
};

class Derived : public Base {
public:
    // Constructor of Derived class
    Derived() {
        cout << "Derived class constructor called." << endl;
    }
    
    // Destructor of Derived class
    ~Derived() {
        cout << "Derived class destructor called." << endl;
    }
};

int main() {
    cout << "Creating Derived object..." << endl;
    Derived obj;
    cout << "Derived object created." << endl;
    
    return 0;
}