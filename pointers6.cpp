#include<iostream>
//call by reference using pointers

#include<bits/stdc++.h>
#include<vector>
using namespace std;
//void swap(int x, int y){
    //try to swap using 3rd variable
    //normally nahi hota swap 
    //purani wali valyue hi show krtaa
    //but agar hum pointer ka use krte to kar skte hai swap
   /*(int temp=x;
    x=y;
    y=temp;*/

    //using pointers
void swap(int *x,int *y){
    int temp=*x;
    *x= *y;
    *y= temp;

}


int main(){
    /*int x=10;
    int y=20;
    swap(x,y);
    cout<<x<<" "<<y;*/
    int x=10;
    int y=20;
    int *p1=&x;
    int *p2=&y;


    swap(p1,p2);
    cout<<x<<" "<<y;

    return 0;
}