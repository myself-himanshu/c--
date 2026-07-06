//Write a GENERIC Function(function template) to swap any two data types
#include<iostream>


using namespace std;
template <typename T>
T swapNumbers(T x,T y){
    x = x + y; 
    y = x - y;
    x = x - y; 
    
    cout<<"numbers after swap: "<<x<<","<<y<<endl;
    

}
int main(){
    swapNumbers(3,4);
    swapNumbers(4.55,5.66);
    swapNumbers('a','z');

    

    
    return 0;
}