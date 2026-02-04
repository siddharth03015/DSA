// reverse an array .cpp
// C++ program to reverse an array


#include<iostream>
#include<vector>
#include<array>
using namespace std;
void reversearray(int arr[],int n){
    int start=0;
    int end=n-1;
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
    
}


int main(){
    int n;
    cout<<"enter the size of array"<<endl;

    cin>>n;

    int arr[n];
    cout<<"Enter the elements of array"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    reversearray(arr,n);
    cout<<"Reversed array is"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    
    


}