#include<iostream>
//find the total number of pairs in the array whose sum is equal to given number x
#include<vector>
using namespace std;
int main(){
    int array[]={3,4,6,7,1};
    int targetsum=7;
    //cout<<"enter the sum desired:";
    //cin>>targetsum;

    int pairs=0;
    int size=5;

    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){

            if(array[i]+array[j]==targetsum){

                pairs++;

            }

        }
    }
    cout<<pairs<<endl;

    
    return 0;
}