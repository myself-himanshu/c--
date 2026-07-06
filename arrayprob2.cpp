#include<iostream>
using namespace std;
int main(){
    //maximum value out of all the elements in the array
    int array[]={3,7,8,12,4};
    int max=array[0];
    for(int i=1;i<5;i++){
        if(array[i]>max){
            
            max=array[i];
        }
    }
    cout<<max<<endl; 
    return 0;
}