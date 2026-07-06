#include<iostream>
//
//using nested loops
#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int n=5;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<"*";
        }
        cout<<"\n";
    }

  //worst case time complexity=o(n^2)  

    
    return 0;
}