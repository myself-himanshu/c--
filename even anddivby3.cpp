#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"enter a value :";
    cin>>n;

    if(n%2==0 && n%3==0){
        cout<<"yes the value is :"<<n<<endl;

    }
    else{
        cout<<"this is not the req number."<<endl;
    }

    


    
    return 0;
}