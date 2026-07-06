#include<iostream>

#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int x,y;
    cin>>x>>y; //taking input x,y
    int*ptrx=&x;

    int *ptry=&y;

    int result;
    int *ptr_result= &result;
    *ptr_result =*ptrx+ *ptry;

    cout<<result<<"\n";
    cout<<*ptr_result<<"\n";

    
    return 0;
}