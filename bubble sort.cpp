#include<iostream>
using namespace std;

void bubblesort(int A[],int n){
    
    for(int i=1;i<n;i++){
        bool swapped=false;

        for(int j=0;j<n-i;j++){
            if(A[j]>A[j+1]){
                swap(A[j],A[j+1]);
                swapped=true;
            }


        }
        if(swapped==false){
            break;

        }




    }



}



int main(){

    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int A[n];
    cout<<"Enter the elements of the array: ";
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    bubblesort(A,n);
    for(int i=0;i<n;i++){
        cout<<A[i]<<" ";
    }


    return 0;
}