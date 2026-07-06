#include<iostream>
//given an integer find the sum of digits using recursion
#include<bits/stdc++.h>
#include<vector>
using namespace std;
int f(int n){
    //sum of digits n
    /*base case: if (n>0 &n<9) then ans is number itself
    
    assumption
    eg 1234=(123)+4*=(12)+3= (1)+2

    recursively go and calculate sum of d-1 digits and add the last digit to it
    
    2 things: how to extract last digit and how to find the sum of rest terms
    
    last digit can be extracted using %10 
    =f(n/10)+ last digit 
    
    assume that function f works correctly for n/10
    
    self work= to the sum of digits of n/10 add the last digit.
    */
   //base case
   if(n<=9 and n>=0) return n;
   return f(n/10)+(n%10);


}
int main(){

    int result =f(653);
    cout<<result;

    //time complexity=o(d)
    // no of digits(d)

    //space complexity=o(d)

    
    return 0;
}