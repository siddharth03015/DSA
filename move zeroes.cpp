#include<iostream>
using namespace std;

void move_zeroes(int arr[],int n){
    int i=0;
    for(int j=0;j<n; j++){
        if(arr[j]!=0){
            swap(arr[j],arr[i]);
            i++;
        }
        

        
    }

}


int main(){
    int n;
    
    cout<<"Enter the size of array"<<endl;
    cin>>n;
    int A[n];
    cout<<"Enter the elements of array"<<endl;
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    move_zeroes(A,n);
    for(int i=0;i<n;i++){
        cout<<A[i]<<" ";
    }
    
    return 0;

}