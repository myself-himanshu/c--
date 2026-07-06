#include<iostream>
#include<vector>
//diff between sum of elements at even index and sum of elements at odd index

using namespace std;


int main(){

    int array[]={6,7,8,9,10,12};



    int anssum=0;

    for(int i=0;i<6;i++){
        if(i%2==0){
            anssum+=array[i];

        }
        else{
            anssum=array[i];

        }


    }

    cout<<anssum<<endl;



    
    return 0;
}