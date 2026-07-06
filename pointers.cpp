#include<iostream>

#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int x=10;
    //cout<<&x;
//accessing address of operator
      //every time we execute the code we will get different address

    int y=2;
    cout<<&y<<" "<<&x;
    //
    //2 different variables will have different address
    //can we store this address?
    //pointers can store the address
//int * ptr= using this we can store address of a int variable

// float*y= store float variable
    //pointer for storing a and y
    int *ptr=&x;
    cout<<ptr;
    float z=7.88;
    float *ptr2=&z;
    cout<<ptr2;



    return 0;
}