//second program on while loop//sum of numbers upto n
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number n"<<endl;
    cin>>n;
    int i=1;
    int sum = 0;

    while(i<=n){
        sum= sum+i;
        i=i+1;



    }
    cout<<"value of sum is     ----"<<sum<<endl;

}