#include<iostream>
#include<vector>
//find the last occurrence of an element x in a given array:

using namespace std;
int main(){

    vector<int>v(6);
    for(int i=0;i<6;i++){
        cin>>v[i];

    }
    cout<<"enter x: ";
    int x;
    cin>>x;

    int occurrence=-1;

    for(int i=0;i<v.size();i++){
        if(v[i]==x){
            occurrence=i;

        }


    }
    cout<<occurrence<<endl;

    //with another logic that we start looking from end our x:

    for(int i=v.size()-1;i>=0;i--){
        if(v[i]==x){
            occurrence=i;
            break;
        }    
        



    }
    cout<<occurrence<<endl;

    
    return 0;
}