#include<iostream>
using namespace std;
int main(){

    int n1,n2;
    cout<<"enter 2 numbers :";
    cin>>n1>>n2;

    cout<<"enter an operator :";
    char op;
    cin>>op;

    switch (op){
        case '+':
        cout<<"sum is :"<<n1+n2<<endl;
        break;

        case '-':
        cout<<"difference is :"<<n1-n2<<endl;
        break;

        case '*':
        cout<<"multiplication is :"<<n1*n2<<endl;
        break;

        case '/':
        cout<<"divison is :"<<n1/n2<<endl;
        break;
        case '%':
        cout<<"modulus or remainder is :"<<n1%n2<<endl;
        break;
        }

    
    return 0;
}