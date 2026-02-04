//given an array/list "arr" of integers and a position 'M', you have to reverse the array after that position.

#include<iostream>
using namespace std;

void reversearray(int arr[],int n,int m){
    int start=m+1;
    int end=n-1;
    while(start<=end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }




}

int main(){
    int m;
    int n;
    int arr[n];
    cout<<"Enter the size of array"<<endl;
    cin>>n;
    cout<<"enter the position after which you have to  reverse the array"<<endl;
    cin>>m;
    cout<<"Enter the elements of array"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    reversearray(arr,n,m);
    cout<<"Reversed array is"<<endl;    
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    
    
    return 0;

}