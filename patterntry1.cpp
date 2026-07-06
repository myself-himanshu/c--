#include<iostream>
using namespace std;
int main(){
    //pattern desired:
    //123456
    //123456
    //123456
    //123456

    int n;
    cout<<"enter no of rows:";
    cin>>n;
    int m;
    cout<<"enter no of columns:";
    cin>>m;

    for(int i=1;i<=n;i++){

        
        for(int j=1;j<=m;j++){
            cout<<j;
            
        }
        cout<<endl;

    }
    cout<<endl;  
    return 0;
}