#include<iostream>
//given an array of int of size n 
//return queries where you print the sum to values in a given range of indices from 1 to r (both incl)

#include<bits/stdc++.h>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int>v(n+1);
    for(int i=0;i<=n;i++){
        cin>>v[i];

    }
    for(int i=1;i<=n;i++){
        v[i]+=v[i-1];

    }
    int q;
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;

        int ans=0;
        ans=v[r]-v[l-1];
        cout<<ans<<endl;
        
    }


    

    
    return 0;
}