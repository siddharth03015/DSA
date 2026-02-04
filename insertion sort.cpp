#include<iostream>
using namespace std;
void insertionsort(int arr[],int n){
    for(int i=1;i<n;i++){
        int temp=arr[i];
        int j=i-1;
        for(;j>=0;j--){
            if(arr[j]>temp){
                arr[j+1]=arr[j];
                arr[j]=temp;

            }
            else{
                
                break;
            }


        }
        arr[j+1]=temp;


    }

}

int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of the array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];

    }
    insertionsort(arr,n);
    cout<<"sorted array :";
    
    for (int j=0;j<n;j++){
        cout<<arr[j]<<" ";
    }


    return 0;
}