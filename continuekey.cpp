#include<iostream>
using namespace std;
int main(){
    //basic syntax

    //int i=1
    //while(i<6){
        //continue;
    //cout<<i;    
//printing all val btwn 1 to 50 except multiple of 3;
    for(int i=1;i<=50;i++){
        if(i%3==0){
            continue;
        }
        cout<<i<<endl;
    }
    return 0;

}

    



