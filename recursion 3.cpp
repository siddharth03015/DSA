#include<iostream>
using namespace std;

void counting(int n){
    if(n==0){
       return ;

    }
    cout<< n <<endl;
    
    counting(n-1);
}


int main(){
    int n;
    cout<<"Enter the last no. upto which counting will be printed :-";
    cin>>n;
    counting(n);
    return 0;

}