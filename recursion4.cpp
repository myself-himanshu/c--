#include<iostream>
//giver p and q find p^q
#include<bits/stdc++.h>
#include<vector>
using namespace std;
//p*p*p*p....q times
int f(int p, int q){
    //base case: q=0 toh result p 1 hi hoga

    if(q==0) return 1;
    //p^q=p*p^q-1
//lets assume function f works correctly for f(p,q-1)
    //self work multiply p* f(p,q-1)
    
    return p*f(p,q-1);
}


int main(){

    int result=f(17,2);
    cout<<result;

    //time and space complexity=o(q)

    
    return 0;
}