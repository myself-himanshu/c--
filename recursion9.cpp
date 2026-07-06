#include<iostream>
//remove all the occurrences of a from the string s= abcax

#include<bits/stdc++.h>
#include<vector>
using namespace std;
string f(string &s, int idx, int n){

    if(idx==n) return " ";

    string curr=" ";

    curr+= s[idx];

    return ((s[idx]=='a')?"":curr)+f(s,idx+1,n);



//returns a string in which a is removed
//base case:if there is no character left in string return empty string

//assumption: f(s,idx+1,n) gives correctly when appended

}
int main(){

    string s="abcaxbba";
    int n=8;
    cout<<f(s,0,n)<<endl;
    

    
    return 0;
}