#include<iostream>
using namespace std;
class number{

public:
    int num1;
    int num2;

};
class swapNumbers:public number{
public:
    void getData(){
        cout<<"enter the frst no:"<<endl;
        cin>>num1;
        cout<<"enter the second no:"<<endl;

        cin>>num2;

    }
    void setData(){
        int a =num2;
        int b =num1;

    }
    void printData(int &num1,int &num2){
        int a=num2;
        int b=num1;
        cout<<"after swapping first no:"<<a<<endl;
        cout<<"after swapping second no:"<<b<<endl;


    }


};
int main(){
    swapNumbers swap;
    int a=10;
    int b=20;
    swap.printData(a,b);


    
    return 0;

}
