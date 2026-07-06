#include<iostream>
#include<vector>
//count the no of elements greater than a particular element x:
 
using namespace std;
int main(){
    vector<int>v(6);
    for(int i=0;i<6;i++){
        cin>>v[i];

    }
    cout<<"enter x: ";
    int x;
    cin>>x;

    int count=0;
    for(int i=0;i<v.size();i++){
        if(v[i]>x){
            count++;
        }
    }
    cout<<count<<endl;






    return 0;
}    
