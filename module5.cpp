#include<iostream>

#include<fstream>
using namespace std;
int main(){
    //using constructor
    string st="hii dear";

    ofstream out("sample.txt");
    out<<st;

    

    
    return 0;
}