#include<iostream>
using namespace std;
int main(){

    int a=4;
    cout<<sizeof(a)<<endl;

    char name='a';
    cout<<sizeof(name)<<endl;

    bool flag;
    a==name? flag= true: flag=false;
    cout<<flag<<endl;

    //unary operators:
    int c=6;
    cout<<(c++)<<endl;
    int p=4;
    cout<<(++p)<<endl;
    cout<<(--c)<<endl;

    cout<<(p--)<<endl;

    return 0;

}    
