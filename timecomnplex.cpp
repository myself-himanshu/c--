#include<iostream>

//#include<bits/stdc++.h>
//#include<vector>
using namespace std;
//basic syntax to add numbers in a range given 
//int sum_in_range(int x, int y){
    //int result=0;
    //for(int i=x;i<=y;i++){
        //result+=i;

   // }
    // result;

//}
int sum_in_range_optimised(int x, int y){
    int n=(y-x+1);
    int a=x;
    int result=(n*(2*a+(n-1)*1))/2;
    return result;
}
int main(){
    //int n;
    int x;
    int y;
    cin>>x>>y;
    cout<<sum_in_range_optimised(x, y);
    return 0;

    

    
    
}