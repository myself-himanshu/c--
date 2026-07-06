#include <iostream>
using namespace std;

// Function to add integer
int add(int a, int b) {
    return a + b;
}

// Function to add floats
float add(float a, float b) {
    return a + b;
}

int main() {
    // Declare specific integers
    int int1 = 5;
    int int2 = 8;
 int int_r = add(int1, int2);

 float p = 4.3;
 float q = 3.8;
 float float_r = add(p, q);

 std::cout<<"integer sum "<<int_r<<std::endl;
 std::cout<<"float sum "<<float_r<<std::endl;
 return 0;
}