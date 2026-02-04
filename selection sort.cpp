#include<iostream>
using namespace std;


void selectionsort(int A[],int n){
    for(int i=0;i<n-1;i++){
        int minIndex=i;
        for(int j=i+1;j<n-1;j++){
            if(A[j]<A[minIndex]){
                minIndex=j;
            }
        }
        swap(A[minIndex],A[i]);
    }
}

int main(){
    
    int n;
    cout<<"ennter the number n"<<endl;
    cin>>n;
    int A[n];

    for(int i=0;i<n-1;i++){
        cin>>A[i];
    }
    selectionsort(A,n);
    for(int i=0;i<n-1;i++){
        cout<<A[i]<<" ";
    }


    return 0;
}