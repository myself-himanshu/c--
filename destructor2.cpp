#include <iostream>
using namespace std;
class MyClass {
public:
    // Constructor
    MyClass() {
        cout << "Constructor called: Object created!" <<endl;
    }

    // Destructor
    ~MyClass() {
        cout << "Destructor called: Object destroyed!" <<endl;
    }
};

int main() {
    cout << "Entering main function." <<endl;
    
    MyClass obj; // Object created, constructor is called here

    cout << "Exiting main function." <<endl;
    
    return 0; // Object goes out of scope here, destructor is called
}
