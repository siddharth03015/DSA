#include<iostream>
using namespace std;
int main(){
    int n ;
    int m;
    cout<<"Enter the no. of rows "<<endl;
    cin>>n;
    cout<<"Enter the number of columns"<<endl;
    cin>>m;
    int **arr= new int* [n];
    for(int i=0;i<=n;i++){
        arr[i]=new int [m];
    }
}