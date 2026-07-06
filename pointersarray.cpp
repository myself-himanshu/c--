#include<iostream>
/*
the array itself is the bucket for index 0 of the array
we can also dereference an array

*/
#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int arr[3]={2,6,9};

    int *ptr= &arr[0];
    cout<<ptr<<" "<<arr<<" "<<*ptr<<" "<<*arr<<"\n";
    cout<<*(arr+0)<<endl;
    //0th index
    cout<<*(arr+1)<<endl;
    //1st index
    int n=3;
    for(int i=0;i<n;i++) {

        cout<<*(arr + i)<<"\n";
    }

    return 0;
}