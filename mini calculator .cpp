#include<iostream>
using namespace std;
int main(){
    int a;
    int b;
    cout<<"enter a number a"<<endl;
    cin>>a;
    cout<<"enter a number b"<<endl;
    cin>>b;
    
    char op;
    cout<<"enter the operation you want to perform"<<endl;
    cin>>op;

    switch (op){
        case '+': cout<<(a+b)<<endl;
                    break;


        case '-': cout<<(a-b)<<endl;
                break;


        case  '*' : cout<<(a*b)<<endl;
                    break;


        case '/'   :cout<<(a/b)<<endl;
                    break;
        default : cout<<"please enter a valid operation"<<endl;


        
        
        }








    return 0;

}