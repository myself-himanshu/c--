#include<iostream>
//sorting an array containing only zeros and 1s;


#include<vector>
#include<bits/stdc++.h>
using namespace std;
void sortZeroesandOnes(vector<int> &v){
    int zeros_count=0;
    //using for each loop:
    for(int ele:v){
        if(ele==0){
            zeros_count++;

        }
    }
    for(int i=0;i<v.size();i++){
        if(i<zeros_count){
            v[i]=0;

        }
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
    sortZeroesandOnes(v);
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;



    

    
    return 0;
}