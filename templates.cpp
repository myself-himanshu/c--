//LARGEST OF THREE USING FUNCTION TEMPLATE
#include <iostream>
using namespace std;
template<typename T>
T maxOfThree(T a, T b, T c){
    if(a>b&&a>c){
        return a;

    }
    if(b>a&&b>c){
        return b;

    }
    else{
        return c;
    }
}

int main(){
    cout<<"largest no:"<<maxOfThree(9,8,12)<<endl;
    cout<<"largest no:"<<maxOfThree(9.99,7.88,12.33)<<endl;
    cout<<"largest of three"<<maxOfThree('A','B','Y')<<endl;
    return 0;
}