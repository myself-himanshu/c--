#include<iostream>

#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int arr[]={11,22};
    int *ptr= &arr[0];
    
    cout<<ptr<<" "<<*ptr<<"\n";
    cout<<(ptr+1)<<" "<<*(ptr+1)<<"\n";

    
    return 0;
}