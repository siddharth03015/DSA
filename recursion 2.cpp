#include<iostream>
using namespace std;
 int power(int n){
    if(n==0){
        return 1;

    }
    int smallerproblem=power(n-1);
    int biggerproblem=  2* smallerproblem;

    return biggerproblem;

 }

int main(){
    int n;
    cout<<"Enter the power of 2 :-";
    cin>>n;
    int ans=power(n);
    cout<<"The ans is :- "<<ans<<endl;


    return 0;

}