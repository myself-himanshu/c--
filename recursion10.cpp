#include<iostream>
//to check whether a given number is a palindrome or not
//palindrome=same fro end and begin eg 1441,12621

#include<bits/stdc++.h>
#include<vector>
using namespace std;
bool f(int num,int *temp){

    //base case
    if(num>=0 and num<=9){
        int lastdigitoftemp =(*temp)%10;
        (*temp)/=10;

        return (num==lastdigitoftemp);
    }
    bool result=(f(num/10,temp)and (num%10)==((*temp)%10));
    (*temp)/=10;
    return result;


}
int main(){
    int num=12621;

    int anotherNum= num;

    int *temp=&anotherNum;
    cout<<f(num,temp);

    
    return 0;
}