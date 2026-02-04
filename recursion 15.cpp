#include<iostream>
using namespace std;
void bubblesort(int *arr,int n){
    //base case
    if(n==0 ||n==1){
        return ;
        //already sorted
    }
    //largest elemt ko end me rakh lega
    for(int i=0;i<n;i++){
        if(arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
        }
    }
    bubblesort(arr,n-1);

}

int main(){

    int arr[5]={2,7,4,1,5};
    bubblesort(arr,5);
    cout<<"Sorted array"<<endl;

    for(int i=0;i<5;i++){
        cout<<arr[i];
    }
}