#include<iostream>
using namespace std;


int largestrowsum(int arr[][4],int row,int col){
    int maxi=-1;
    int rowindex=-1;
    for (int col=0;col<4;col++){
        int sum=0;
        for(int row=0;row<3;row++){
            sum+=arr[row][col];

        }
        if(sum>maxi){

            maxi=sum;
            rowindex=row;

        }

}
    cout<<"the maximum sum is "<<maxi<<endl;
    cout<<"the index of maximun row is "<<rowindex<<endl;

    return rowindex;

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
    largestrowsum(arr,3,4);
    







}