#include<iostream>
/*types of pointers:
null pointer
wild pointer
dangling 
void*/

/*wild pointer=type of pointer where the 
user declares the pointer but not initialise
due to this it ends up pointing to some random memory loc
due to this we might get some 
undefined behavior
in some cases we might get segmentation fault
   */

/*null pointer=if we want to have a pointer variable
which is just declared but will get address later to store
can give run time error on dereferencing operator
*/

/*dangling pointer=it is a type of pointer that points to a
memory location that is not valid. might be valid initially
 */

/*void pointer=generic
special pointers that can point to any data type value
can not be dereferenced compile time error*/
#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    //wild pointer
   // int *ptr;
    //cout<<ptr<<" "<<*ptr<<endl;

    //null pointer
    //segmentation fault at dereference

    /*int *ptr= NULL;
    int *p1=0;
    int *p2='\0';

    cout<<ptr<<"  "<<p1<<" "<<p2<<" "<<endl;
// we will get 0 in every case because
//0 is mostly a special reserved memory address.*/

   /*int *ptr=NULL;
    {
        int x=10;
        ptr= &x;

    }
    cout<<ptr;*/

    float f=101.11;
    int x=10;
    void *ptr = &f;
    ptr =&x;
    //cout<<*ptr;
    //compile time error
    //void pointer can not be dereferenced
//solution
    int *integerPointer=(int *)ptr; //type casting
    
    cout<<integerPointer<<endl;

    return 0;
}