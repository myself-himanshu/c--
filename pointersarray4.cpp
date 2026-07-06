#include<iostream>

#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int a[3]={11,22,33};
    int(*p)[3]= &a;
    cout<<p<<" "<<a<<" "<<*p<<" "<<*a<<endl;

    
    return 0;
}