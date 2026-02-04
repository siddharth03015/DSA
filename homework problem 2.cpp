// 1 to n series . input n and find sum of even numbers upto n..
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number n"<<endl;
    cin>>n;
    int i=2 ;
    int sum=0;
    while (i<=n){
        sum=sum+i;
        i=i+2;

    }
    
    
    cout<<"the sum of even numbers is"<<sum<<endl;

}