/*recursion syntax
methodname (n parameter){

if(haltcondition){
return result}

return methodname (n parameter)}
*/
#include<iostream>
//program  to find nth fibonacci series
#include<bits/stdc++.h>
#include<vector>
using namespace std;
int fib(int n){

    //base case
    if(n==0 or n==1)return n;

    return fib(n-1)+fib(n-2);
}
int main(){
    /*base case
    assumption fib(n-1) fib(n-2)
    self work
    fib(n)=fib(n-1)+fib(n-2
    )*/
   int result =fib(7);
    cout<<result;

    //space complexity=o(n)
    //no of instructions per function call=constant
    //approx 2^n-1
    //time=o(2^n)
    

    return 0;
}