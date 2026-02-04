#include<iostream>
#include<array>
using namespace std;


void stl(int arr[],int n){

}

int main(){
    array<int , 4> a={1,2,3,4};
    int size=a.size();
    for(int i=0;i<size;i++){
        cout<<a[i]<<" ";
    }
    cout<<"Element at 2nd index -->"<<a.at(2)<<endl;
    cout<<"Empty or not --> "<<a.empty()<<endl;
    cout<<"First element --> "<<a.front()<<endl;
    cout<<"Back element --> "<<a.back()<<endl;
    




    return 0;

}