//Develop a C++ Code to implement the following:
//1.  Call the function of swap(int, int)
//2.  Call the function of swap(float, float)
//3.  call the function of swap(char, char)
//by using function overloading.

#include <iostream>

void swap(int& a, int& b) {
  int temp = a;
  a = b;
  b = temp;
}

void swap(float& a, float& b) {
  float temp = a;
  a = b;
  b = temp;
}

void swap(char& a, char& b) {
  char temp = a;
  a = b;
  b = temp;
}

int main() {
  int x = 5, y = 10;
  float f1 = 3.14, f2 = 2.72;
  char c1 = 'A', c2 = 'B';

  std::cout << "Before swap:" << std::endl;
  std::cout << "x: " << x << ", y: " << y << std::endl;
  std::cout << "f1: " << f1 << ", f2: " << f2 << std::endl;
  std::cout << "c1: " << c1 << ", c2: " << c2 << std::endl;

  swap(x, y);
  swap(f1, f2);
  swap(c1, c2);

  std::cout << "\nAfter swap:" << std::endl;
  std::cout << "x: " << x << ", y: " << y << std::endl;
  std::cout << "f1: " << f1 << ", f2: " << f2 << std::endl;
  std::cout << "c1: " << c1 << ", c2: " << c2 << std::endl;

  return 0;
}
