#include<iostream>
//rotate the given array by k:

using namespace std;
int main(){
    int array[]={1,2,3,4,5};
    int n=5;
    int k=2;
    k=k%n;

    int ansarray[5];
    int j=0;
    //inserting last k elements in ans array:
    for(int i=n-k;i<n;i++){
        ansarray[j++]=array[i];

    }
    //inserting first n-k elements:

    for(int i=0;i<=k;i++){
        ansarray[j++]=array[i];

    }
    for(int i=0;i<n;i++){
        cout<<ansarray[i]<<" ";
    }


    
    return 0;
}