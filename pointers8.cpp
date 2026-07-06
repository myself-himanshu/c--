#include<iostream>
/*pointer arithmetic:
increment and decrement operations
different from arithmetic operations in integers
increment= increment of a pointer value refers to shift in memory location that pointer is pointing to
size is dependent on size of variable pointing

*/
#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int x=20;
    int *ptr= &x;

    double y=2.3434;
    double *ptr1=&y;
    cout<<"seize of y:"<<sizeof(y)<<"\n";
    cout<<ptr1<<" "<<(ptr1+1)<<"\n";
    //here the size of double is 8 so 
    //in the incremented address +8 will be there



    cout<<"size of x:"<<sizeof(x)<<"\n";
    cout<<ptr<<" "<<(ptr+1)<<"\n";
// the size of incremented pointer is +4 in hexadecimal means if we add 4 to inital ptr address the incremented is +4 in hex
//here 4 is because of the size

    //in the same way in decrement the size will be subracted
    
    return 0;
}