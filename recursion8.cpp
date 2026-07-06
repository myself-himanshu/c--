#include<iostream>
//find the sem of the values of the array
#include<bits/stdc++.h>
#include<vector>
using namespace std;
int f(int *arr,int idx,int n){
    if(idx==n-1){

        return arr[idx];
    }

    return arr[idx]+f(arr,idx+1,n);
}

int main(){
    int arr[]={2,3,4,5,2};
    int n=5;
    cout<<f(arr,0,5);
    
    return 0;
}