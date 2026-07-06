#include<iostream>
using namespace std;
int main(){

    int array[]={1,2,3,4};
    cout<<size\
    
    (array)<<endl;
    cout<<sizeof(array)/sizeof(array[0])<<endl;23
    int size=sizeof(array)/sizeof(array[0]);
    //address location 
    //cout<<addressof(array)<<endl;
    //<<addressof(array[2])<<endl;
//for loop;
    for(int idx=0;idx<=size;idx++){
        cout<<array[idx]<<endl;
    //} 

//for each loop; no flexibility
    //for(int ele:array){
        //cout<<ele<<endl;
    //}

    //for while loop;
    //int index=0;
    //while(index<size){
        //cout<<array[index]<<endl;
        //index++;

    //}

    //taking inputs in for loops;


    //char vowels[5];

    //for(int idx=0;idx<5;idx++){

        //cin>>vowels[idx];

    //}

    //for(int idx=0;idx<5;idx++){

        //cout<<vowels[idx]<<" ";
    //}
//taking input in for each loop:
  /*  char vowels[5];

    for(char &element:vowels){
        cin>>element;

    }
    for(int idx=0;idx<5;idx++){

        cout<<vowels[idx]<<" ";

    }
    
*/
    
    return 0;
}