#include<iostream>
using namespace std;
int main(){
    int n1 , n2, n3;
    
    cout<<"enter three numbers:";
    cin>>n1>>n2>>n3;

    if(n1>n2 && n1>n3){
        cout<<"greatest is:"<<n1<<endl;

    }
    else if(n2>n1 && n2>>n3){
        cout<<"greatest is:"<<n2<<endl;

    }
    else{
        cout<<"greatest is:"<<n3<<endl;
    }

    return 0;
}    
