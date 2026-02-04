#include<iostream>
using namespace std;

int main(){
    //declare 
    int number[15];
    cin>>number[0];
    //accessing the array
    cout<<"Value at 0 index " << number[0]<<endl;
    cout<<"Value at 14 index " << number[14]<<endl;
    int second[3]={5,7,11};
    cout<<"Value at 2 index " << second[2]<<endl;
    int third[15]={2,7};
    cout<<"The value of 3 index "<<third[3]<<endl;
    int n=15;
    cout<<"printing the array"<<endl;
    for(int i=0;i<n;i++){
        cout<<third[i]<< "  ";
    }
    //initializing the array
    int fourth[10]={0};
    n=10;

     cout<<"printing the array"<<endl;
    for(int i=0;i<n;i++){
        cout<<fourth[i]<< "  ";

    }
    int fifth[10]={1};
     cout<<"printing the array"<<endl;
    for(int i=0;i<n;i++){
        cout<<fifth[i]<< "  ";
    }


    


    cout<<"\neverything is fine"<<endl;

}