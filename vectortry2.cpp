#include<iostream>
#include<vector>
//count the no of occurence of a particular element x:
 
using namespace std;
int main(){
    vector<int>v(6);
    for(int i=0;i<6;i++){
        cin>>v[i];

    }
    cout<<"enter x: ";
    int x;
    cin>>x;

    int occurrence=0;
    for(int ele:v){
        if(ele==x){
            occurrence++;
        }
    }
    cout<<occurrence<<endl;


    
    return 0;
}