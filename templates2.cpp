#include<iostream>
//product 

using namespace std;
template<typename P>
P product(P A,P B,P C){
    return A*B*C;
}
int main(){

    
    cout<<"PRODUCT OF NUMBERS :"<<product(2,3,6)<<endl;
    cout<<"PRODUCT OF NUMBERS :"<<product(2.5,3.88,6.8)<<endl;
    cout<<"PRODUCT OF NUMBERS :"<<product('a','b','c')<<endl;


    
    return 0;
}