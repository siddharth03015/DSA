#include<iostream>
using namespace std;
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


int main(){
    int even[6]={2,4,6,8,12,18};
    int oddd[5]={3,8,11,14,16};
    int evenindex=binarysearch(even,6,12);
    cout<<"the index of 12 is "<<evenindex<<endl;
    int oddindex=binarysearch(oddd,5,11);
    cout<<"the index of 11 is "<<oddindex<<endl;
    return 0;

}