#include<iostream>
using namespace std;
int GCD(int a,int b){
    if(b==0){
        return a;
    }
        int x;

        while(a>b){
            x=a%b;
            a=b;
            b=x;


        }
        return x;

    
}

int main(){
    int a,b;
    cin>>a>>b;
    cout<<GCD(a,b);
    return 0;
}