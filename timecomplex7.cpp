#include<iostream>

#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int val=0;
    int n;
    for(int i=1;i<=n;i*=2){
        for(int j=1;j<=i;j++){
            val++;
        }
    }
    //1,2,4,8
    //total iterations=2^k-1 
    //order=o(n)

    

    
    return 0;
}