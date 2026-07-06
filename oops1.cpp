#include<iostream>
using namespace std;

//class class_name{
    //int data1;
   // int data2;
class Fruit{
public:
    string name;
    string color;




};




int main(){
    Fruit apple;//object of type fruit.
    apple.name="kashmiri";
    apple.color="red";

    cout<<apple.name<<" - "<<apple.color<<endl;
//adding an entry
    Fruit*mango=new Fruit();
    //to access we will not use . but use another operator
    mango->name="alfange";
    mango->color="yellow";

    cout<<mango->name<<" - "<<mango->color<<endl;





}