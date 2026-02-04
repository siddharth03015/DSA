// to check whether the given number is prime or not
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number "<<endl;
    cin>>n;
    int i=2;  //kyunki 1 se toh har koi divide hota hai
    while(i<n){    //kynki agar input ke barabar ho gya toh usse toh itself divide ho hi jayega
        if (n%i==0){
            cout<<"not prime for"<<i<<endl;
        
        }
        else{
            cout<<"prime for "<<i<<endl;
        }
        i=i+1;
   
    }  

    
}