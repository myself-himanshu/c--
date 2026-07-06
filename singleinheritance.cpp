#include <iostream>

using namespace std;

class base

{

private:

int rollno;

char name[20];

public:

int m1,m2,m3;

void get()

{

cout<<"enter rollno and name"<<"\n";

cin>>rollno;

cin>>name;

}

void get_marks()

{

cout<<"enter marks"<<"\n";

cin>>m1>>m2>>m3;

}

};

class derived : public base

{

private: int tot;

public:

void compute()

{

tot=m1+m2+m3;

cout<<"\n"<<tot;

}

};

int main()

{

derived student1;

student1.get();

student1.get_marks();

student1.compute();

}