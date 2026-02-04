#include<iostream>
using namespace std;
#include<vector>
int main(){

    int n=5;
    int a=n;
    cout<<&a<<endl;
    cout<<a<<endl;

    a++;
    int *p=&a;
    cout<<p<<endl;
    *p++;
    cout<<p<<endl;
    cout<<a<<endl;


    return 0;

}