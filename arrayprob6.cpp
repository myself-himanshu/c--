#include<iostream>
//pattern;array manipulation:
//find the second largest no in the array.
using namespace std;
int largestElementIndex(int array[],int size){
    int max=INT8_MIN;
    int maxindex=-1;
    for(int i=0;i<size;i++){
        if(array[i]>max){
            max=array[i];
            maxindex=i;
        }
    }
    return maxindex;
}
int main(){
    int array[]={2,3,5,7,1,7,6};

    int n=7;
    int indexoflargest=largestElementIndex(array,7);
    cout<<array[indexoflargest]<<endl;
//IN CASE DUPLICATES ARE PRESENT:
    //array[indexoflargest]=-1;
    int largestelement=array[indexoflargest];
    for(int i=0;i<n;i++){
        if(array[i]==largestelement){
            array[i]=-1;

        }
    }


    int indexofsecondlargest=largestElementIndex(array,7);

    cout<<array[indexofsecondlargest]<<endl;

    return 0;
}