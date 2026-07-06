#include<iostream>
using namespace std;
int main(){
    int sp, cp;
    cout<<"enter the selling price: "<<endl;
    cin>>sp;

    cout<<"enter the cost price ;"<<endl;
    cin>>cp;

    if(sp>cp){
        int profit=sp-cp;
        cout<<"the profit is :"<<profit<<endl;

    }else if(cp>sp){
        int loss= cp-sp;
        cout<<"the loss is :"<<loss<<endl;

    }else{
        cout<<"there is no profit or loss. "<<endl;

    }
}
    
