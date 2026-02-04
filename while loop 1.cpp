//basic program on while loop
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number"<<endl;

    cin>>n;
    int i = 1;
    
    while (i<=n)   {
        cout<<i<<"  ";
        i=i+1;
    }

}