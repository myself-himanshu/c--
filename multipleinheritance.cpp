#include<iostream>
using namespace std;

//multiple inheritance -public

class base1

{

public:

int rollno;

char name[20];

void get(){

cout<<"enter rollno and name"<<"\n";

cin>>rollno;

cin>>name;}

void disp_details()

{cout<<rollno<<"\n";

cout<<name;
}
};

class base2

{

public:

int m1,m2,m3;

void get_marks(){

cout<<"enter marks"<<"\n";

cin>>m1>>m2>>m3;

}};

class derived : public base1,public base2

{

private: int tot;

public:

void compute()

{

tot=m1+m2+m3;

cout<<"\n"<<tot;}

};

int main()

{

derived student1;

student1.get();

student1.get_marks();

student1.disp_details();

student1.compute();

}