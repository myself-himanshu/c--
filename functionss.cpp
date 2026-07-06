#include<iostream>
using namespace std;

int add(int num1,int num2){
        int sum=num1+num2;
        return sum;

    }
float add(float num1,float num2){
    float sum=num1+num2;
    return sum;
}    

int main(){
    int a=5;
    int b=4;

    float c=5.6;
    float d=4.4;
    cout<<add(a,b)<<endl;
    cout<<add(c,d)<<endl;

    return 0;

}    




    
