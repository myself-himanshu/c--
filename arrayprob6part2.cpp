#include<iostream>
//better way to find second largest element;

using namespace std;
int secondmaxelement(int array[],int size){
    int max=INT8_MIN;
    int second_max=INT8_MIN;

    for(int i=0;i<size;i++){
        if(array[i]>max){
            max=array[i];

        }
    }

    for(int i=0;i<size;i++){
        if(array[i]>second_max && array[i]!=max){
            second_max=array[i];

        }

    }

    return second_max;

} 


int main(){
    int array[]={2,3,7,9,8,8,9,9,1};
    int n=9;

    cout<<secondmaxelement(array,n)<<endl;

    
    return 0;
}