#include<iostream>
using namespace std;
void selectionsort(int A[],int n){
    int temp=A[0];
    for (int i=0;i<n-1;i++){
        if(A[i]>temp){
            A[0]=A[i];
            temp=A[i];

    }
}
}


int main(){
    int n;
    int A[n];
    cin>>n;
    cout << "Enter the number of elements in the array" << endl;
    for(int i=0;i<n-1;i++){
        cin>>A[i];
    }
    selectionsort(A,n);

    return 0;
}