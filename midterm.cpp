#include<iostream>
#include<string>
using namespace std;
class Student{
private:
    string Name;
    int rollno;
    char grade;
public:
    void inputdata(){
        cout<<"Enter the name:";
        cin>>Name;

        cout<<"enter roll no";
        cin>>rollno;

        cout<<"enter grade";
        cin>>grade;


    }
    void displaydata(){
        cout<<"name:"<<Name<<"grade is:"<<grade<<"roll no:"<<rollno<<endl;




    }
};
int main(){
    const int numstudents=3;
    Student students[numstudents];
    cout<<"enter details for"<<numstudents<<"students"<<endl;
    for(int i=0;i<numstudents;i++){
        cout<<"student:"<<i+1<<":"<<endl;
        students[i].inputdata();

    }
    cout<<"\n displaying student details:"<<endl;
    for(int i=0;i<numstudents;i++){
        students[i].displaydata();

    }
    return 0;
    
}
