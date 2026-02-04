//search in a rotated sorted array


#include<iostream>
using namespace std;
int getpivot(int arr[],int n){
    int s=0;
    int e=n-1;
    int mid= s+(e-s)/2;
    while (s<=e){
        if(arr[mid]>=arr[0]){
            s=mid+1;

        }
        else{
            e=mid;

        }
        mid=s+(e-s)/2;

    }
    return s;



}

int binarysearch(int arr[],int size,int key){
    int start=0;
    int end=size-1;
    int mid=start+(end-start)/2;
    while (start<=end){
        if(arr[mid]==key){
            return mid;

        }
        // go to the right part
        if(key>arr[mid]){
            start=mid+1;


        }
        else{
            end=mid-1;

        }
        mid=start+(end-start)/2;

    }
    return -1;





}
int findposition(int arr[],int n,int key){
    int pivot=getpivot(arr,n);
    if(key>arr[pivot]  && key<=arr[n-1]){
        return binarysearch(arr,pivot,n-1,key);
    }
    else{
        return binarysearch(arr,0,pivot-1,key);
    }
}


int main(){


}