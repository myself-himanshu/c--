#include<iostream>
//print the max value of the array 
/*we have to atleast read the whole array 
starting from index idx*
we assume f works correctly for f()*/
#include<bits/stdc++.h>
#include<vector>
using namespace std;
int f(int *arr,int idx,int n){
    //base case
    if(idx==n-1){
        return arr[idx];


    }
    return max(arr[idx], f(arr,idx+1,n));
}
int main(){

    int arr[]={13,11,15,5,8};
    int n=5;
    cout<<f(arr,0,n);

    
    return 0;
}