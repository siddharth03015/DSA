#include<iostream>
using namespace std;
void printcounting (int n){ //function to print counting from 1 to n
    for(int i=1;i<=n;i++){
        cout<<i<<endl;
    }

}   
int main(){
    int n;
    cout<<"enter a number n"<<endl;
    cin>>n;
    printcounting(n);
}