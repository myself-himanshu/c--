#include<iostream>
/*C++ program to demonstrate the use of try, catch, and throw // in 
exception handling. Exception Division by zero is not allowed!*/
#include<exception>
using namespace std;
int main(){
    int a;

    int b;
    cout<<"enter the numbers for division: "<<endl;
    cin>>a>>b;
    int res;


    try{
        if(b==0){
            throw runtime_error("division by zero is not possible");

        }

        else{
            res= a/b;
            cout<<"the result is: "<<res<<endl;
        }
    }
    catch(const exception&e){
        cout<<"exception"<<e.what()<<endl;
    }
       
    return 0;
}