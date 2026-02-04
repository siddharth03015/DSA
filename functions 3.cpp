#include<iostream>
using namespace std;
// it gives output 1 in case of even
//it gives output 0 in case of odd

bool isEven(int a){
    //odd
    if (a&1){
        return 0;
    }
    else {//even
            return 1;

        
    }

}





int main(){
    int num;
    cout<<"enter a number"<<endl;
    cin>>num;
    if (isEven(num)){
        cout<<"Number is even"<<endl;

    }
    else{
        cout<<"number is odd"<<endl;

    }
}