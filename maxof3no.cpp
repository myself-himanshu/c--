#include<iostream>
using namespace std;
int main(){
    int num1,num2,num3;
    cout<<"enter 3 no :";

    cin>>num1>>num2>>num3;


    if(num1>num2){
        //int check;
        if(num1>num3){
            cout<<" greatest."<<num1<<endl; 
        }else{
            cout<<"greatest."<<num3<<endl;

        }
    }
    else{
        //int verify;
        if(num2>num3){
            cout<<"greatest."<<num2<<endl;
        }else{
            cout<<" greatest."<<num3<<endl;
        }    

        
    return 0;
            
    
    }
}       