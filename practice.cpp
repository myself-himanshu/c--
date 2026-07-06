#include<iostream>
using namespace std;
class Date{
private:
    int day;
    int month;
    int year;
public:
    Date(int d,int m, int y):(day(d),month(m),year(y)){ 
    }
    void inputdata(){

    
    std::cout<<"enter the date:";
    cin>>day>>month>>year;

    }
    


};
