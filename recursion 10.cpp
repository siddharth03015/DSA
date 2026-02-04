#include<iostream>
using namespace std;

bool linearsearch(int *arr,int n,int key){
    if(n==0){
        return false;
    }
   
   
    
    if(arr[0]==key){
            return true;
        }
    else{
           bool remaingpart=linearsearch(arr+1,n-1,key);
           return remaingpart;
    }
}


int main(){
    int n;
    cout<<"Enter the size of the array"<<endl;
    cin>>n;
    int *a;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int key;
    cout<<"Enter the key of the array "<<endl;
    cin>>key;
    bool ans=linearsearch(a,n,key);
    cout<<"key is found or not:-"<<ans;

}