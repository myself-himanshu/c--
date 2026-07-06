#include<iostream>
//effective solution for previous:

#include<bits/stdc++.h>
#include<vector>
using namespace std;
int f(int p, int q){
    if(q==0) return 1;
    if(q%2==0){
        //q is even
        int result = f(p,q/2);
        return result*result;


    }
    else{
        //q is odd
        int result = f(p,(q-1)/2);
        return p*result*result;

    }

}
int main(){
/*eg 2^16= 2^8*2^8
then 2^8=2^4*2^4
2^4=2^2*2^2
2^2=2^1*2^1
*/
    int res =f(2,5);
    cout<<res;

//time complexity=o(log2q)
    
    return 0;
}