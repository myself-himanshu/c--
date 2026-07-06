#include<iostream>
using namespace std;
int main(){

    //search if a given element is present in the array or not
    //if yes return index
    //if not return -1
    //linear search concept
    int array[]={3,8,9,11,7};

    int key=11;
    int ans=-1;

    for(int i=0;i<5;i++){
        if(array[i]==key){

            ans=i;

        }
        
        
    }
    cout<<ans<<endl;



    
    return 0;
}

