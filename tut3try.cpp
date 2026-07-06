#include <iostream>
using namespace std;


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
  int x,y;
  cout<<"enter the integer swapping numbers: "<<endl;

  cin>>x>>y;

  float f1,f2;
  cout<<"enter the float number to swap:"<<endl;
  cin>>f1>>f2;

  char c1,c2;
  cout<<"enter the character to swap:"<<endl;
  cin>>c1>>c2;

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
