#include<iostream>
//deference operator =use of pointers 
//indicated by *
#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int x=10;
    int *ptr=&x;
    cout<<ptr<<endl;
    //address stored inside ptr
    cout<<*ptr;
    //value present at the address stored in ptr

    x=23;
    //value of x updated
    cout<<x<<"\n";
    cout<<*ptr<<"\n";
    //updating value with the help of dereference operator
    *ptr=50;
    cout<<"new value of x"<<x<<"\n";
    cout<<"new val pointed by ptr"<<*ptr<<"\n";
    

    return 0;
}