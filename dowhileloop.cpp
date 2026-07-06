//print the sum of the stream of N int in the input string
//using do while loop
#include<iostream>
using namespace std;
int main(){
    int n;
    

    int sum=0;
    int i=1;

    //cout<<"enter the number";
    cin>>n;

    do{
        sum+=i;
        i++;


    }while(i<=n);


    cout<<"the sum of first :"<<n<<"integer is"<<sum<<endl;
        
    

    //}while(n>0);
    //cout<<sum<<endl;

    return 0;
}