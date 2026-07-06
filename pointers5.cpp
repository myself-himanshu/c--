#include<iostream>

#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int x=9;
    int *ptr=&x;
    //ptr=5; we cant do this as ptr only stores address nothing else

    //*ptr =&y ;this wont work as we can not store address int an int bucket

    cout<<"address of x"<<&x<<"\n";
    cout<<"address stored inside ptr"<<ptr<<"\n";

    cout<<"address of ptr itself"<<&ptr<<"\n";

    

    
    return 0;
}