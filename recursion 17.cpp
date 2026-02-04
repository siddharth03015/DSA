//quick sort using recursion
#include<iostream>
using namespace std;


int  partition (int arr[],int s,int e){
    int pivot=arr[s];
    int count =0;
    for(int i=s+1;i<=e;i++){
        if(arr[i]<=pivot){
            count++;

        }
    }

    //place pivot at right position 

    int pivotindex= s+ count;
    swap(arr[pivotindex],arr[s]);

    //left and right wala part

    int i=s ,j=e;
    while(i<pivotindex && j> pivotindex){
        while(arr[i]<=pivot){
            i++;
        }

        while(arr[j]>pivot){
            j--;
            
        }
        
    if(i<pivotindex && j> pivotindex){
        swap(arr[i++],arr[j--]);
    }




}
    return pivotindex;
    
}


void quicksort(int arr[],int s,int e){
    //Base case
    if(s>=e){
        return;

    }
    //partition function 
    int p = partition(arr,s,e);
    
    //recursive function call
    quicksort(arr,s,p-1);
    quicksort(arr,p+1,e);
}


void print(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i];

    }
}

int main(){
    int arr[5]={5,3,7,2,1};
    int n=5;
    quicksort(arr,0,n-1);
    print(arr,n);

    return 0;
    
}