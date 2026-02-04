/* leetcode problem :- The fibonacci numbers commonly denoted f(n) from a sequence
,called the Fibonacci Numbers such that each number is the sum of the two preceding ones
starting from 0 to 1. That is 
f(n)=f(n-1)+f(n-2)  
*/

#include<iostream>
using namespace std;

int  fib(int n){
    //base case
    if(n==0){
        return 0;

    }
    if(n==1){
        return 1;

    }
    int ans=fib(n-1)+fib(n-2);
    return ans;
    


}

int main(){
    int n;
    cout<<"Enter the term number :-";
    cin>>n;
    int ans=fib(n);
    cout<<"The corresponding  term is:-"<<ans<<endl;
    return 0;

}