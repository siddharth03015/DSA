#include<iostream>
using namespace std;

int issum(int *arr,int n){
     int sum=0;
    if (n==0){
        return 0;

    }
    if(n==1){
        return arr[0];
    }
   int remaingpart= issum(arr+1,n-1);

    sum=arr[0]+remaingpart;
    return sum;
         
   
    
}

int main(){
    int  n;
    cout<<"Enter size of the array :-";cin>>n;
    int a[n];
    cout<<"Enter the elements of the array"<<endl;
    for(int i=0;i<n;i++){
        cin>>a[i];

    }
    int sum= issum(a,n);
    cout<<sum;

    return 0;
    
}