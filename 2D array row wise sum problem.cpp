#include<iostream>
using namespace std;
// to print row wise sum
void printsum(int arr[][4],int row,int col){
    cout<<"printing the sum"<<endl;

    for (int col=0;col<4;col++){
        int sum=0;
        for(int row=0;row<3;row++){
            sum+=arr[row][col];

        }
        cout<<sum<<" ";
        
    }


}
int main(){
    int arr[3][4];
    for (int col=0;col<4;col++){
        for(int row=0;row<3;row++){
            cin>>arr[row][col];
        }
        
    }


    for (int col=0;col<4;col++){
        for(int row=0;row<3;row++){
            cout<<arr[row][col]<<" ";

        }
        cout<<endl;
        
    }
    printsum(arr,3,4);







}