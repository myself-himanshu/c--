#include<iostream>
using namespace std;
class rectangle{
public:
    int l;
    int b;
    rectangle(){ 
        l=0;
        b=0;
        //default const where low values are printed.

    }
    rectangle(int x, int y){
        l=x;
        l=y;
        //parameterised const as we are passing arguments.

    }

    rectangle(rectangle& r){
        l=r.l;
        b=r.b;

    }    
     // copy
    ~rectangle(){
        cout<<"destructor is called..";
    }

    

};
int main(){
    rectangle r1;
    cout<<r1.l<<" "<<r1.b<<endl;

    rectangle r2(3,4);
    cout<<r2.l<<" "<<r2.b<<endl;
    rectangle r3=r2;
    cout<<r3.l<<" "<<r3.b<<endl;
    return 0;



}
