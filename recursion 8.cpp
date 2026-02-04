#include<iostream>
using namespace std;

bool isSorted(int arr[],int size)
{
    //base case
    if(size==0 ||size==1) return true;
    if(arr[0]>arr[1]){
        return false;

    }
    else{
        bool remainingpart= isSorted(arr+1,size-1);

        
    }
}



int main(){
    int arr[10];
    
    cout<<"Enter the array :-";
    for(int i=0;i<10;i++){
        cin>>arr[i];
    }
    bool ans= isSorted(arr,10);
    cout<<"THe arry is sorted :-"<<ans;




    return 0;
}