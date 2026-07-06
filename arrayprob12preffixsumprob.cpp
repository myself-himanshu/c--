//return the prefix sum/running sum nin the same array without creating new array;
//[5,4,1,2,3]=[5,9,10,12,15]
#include<iostream>

#include<bits/stdc++.h>
#include<vector>
using namespace std;
void runningSum(vector<int>&v){
    for(int i=0;i<v.size();i++){
        v[i]+=v[i-1];

    }
    
}

int main(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int ele;
        cin>>ele;
        v.push_back(ele);

    }
    runningSum(v)

    //for(int i=0;i<n;i++){
        //cout<<v[i]<<" ";
    
    //cout<<endl;

    

    
    
}
