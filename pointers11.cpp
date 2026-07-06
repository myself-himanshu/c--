#include<iostream>

#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int arr[2]={23,45};
    int *ptr =&arr[0];
    cout<<(*ptr)++<<"\n";
    //it will access before the incrementattion.

    cout<<arr[0]<<" "<<arr[1]<<"\n";
    
    cout<<*++ptr<<"\n";
    //here it will increment in the array and then shows up
    //but there is not change is sequence of array

    cout<<arr[0]<<" "<<arr[1]<<"\n";
    cout<<++*ptr<<"\n";
    cout<<arr[0]<<" "<<arr[1]<<"\n";
    return 0;
}
/*
*++ptr= first move the pointer by 4 bits and then deference it

++*ptr= first dereference increment the dereference value
*/