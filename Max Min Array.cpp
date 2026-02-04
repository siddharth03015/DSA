#include<iostream>
using namespace std;
int getmax(int num[],int n){
    int max= INT_MAX;
    for(int i=0;i<n;i++){
        if(num[i]>max){
            max=num[i];
        }
    }

    //return the max
    return max;
}
int getmin(int num[],int n){
    int min= INT_MIN;
    for(int i=0;i<n;i++){
        if(num[i]<min){
            min=num[i];
        }
    }

    //return the min
    return min;
}








int main(){
    int size ;
    cin>>size;
    int num[100];
    for(int i=0;i<size;i++){
        cin>>num[i];
    }
    cout<<"Maximum Value is"<<getmax(num,size)<<endl;
    cout<<"Minimum Value is"<<getmin(num,size)<<endl;
}