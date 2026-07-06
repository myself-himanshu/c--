#include<iostream>
//recursion on array and strings
/*most of the time we need to read the array
and index property and more parameters can be there
*/
//given an array print all the elements of the array recursively

#include<bits/stdc++.h>
#include<vector>
using namespace std;

//base case:
/*if array ki length 0 hai to zero it will print nothing 
*/
int f(int *arr, int idx, int n){
    //base case
    if(idx==n) return 0;
//self work
    cout<<arr[idx]<<endl;
//assume that it works correctly
    f(arr,idx+1,n);


}
int main(){
    int n=5;
    int arr[]={1,2,34,5,6};
    f(arr,0,n);
//time and space complexity=o(n)   
    return 0;
}