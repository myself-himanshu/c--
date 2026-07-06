#include<iostream>
using namespace std;
int main(){

    //basic syntax for for loop
    //for(int i=1;i<5;i++){
   //     cout<<i;
   // }

// finding sum of frst n natural no:
    int n;
    cin>>n;

    int sum=0;
    for(int i = 0; i <=n ; i++)
    {
        sum+=i;
    }
    
    
    cout<<sum<<endl;   


    


    
    return 0;
}