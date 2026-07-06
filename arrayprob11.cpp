//given an array a sorted in non dec order; return an array of their square in non dec order:
//[1,2,3,4,5]=[1,,4,9,16,25]
#include<iostream>

#include<bits/stdc++.h>
#include<vector>
using namespace std;

void sortedSquaredArray(vector<int> &v){
    vector<int>ans;
    int left_ptr=0;
    int right_ptr=v.size()-1;
    while(left_ptr<right_ptr){
        if(abs(v[left_ptr])<abs(v[right_ptr])){
            ans.push_back(v[right_ptr]*v[right_ptr]);
            right_ptr--;

        }
        else{
            ans.push_back(v[left_ptr]*v[left_ptr]);
            left_ptr++;

        }
        
    }
    for(int i=0;i<v.size();i++){
            cout<<ans[i]<<" ";
    }
    cout<<endl;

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
    sortedSquaredArray(v);
    //for(int i=0;i<n;i++){
        //cout<<v[i]<<" ";
    //}
    cout<<endl;

    

    
    return 0;
}