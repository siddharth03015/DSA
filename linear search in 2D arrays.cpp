#include<iostream>
using namespace std;

bool ispresent(int arr[][4],int target,int row,int col){ //column size must be specified
    for(int col=0;col<4;col++){
        for(int row=0;row<3;row++){
            if(arr[row][col]==target){
                return true;
            }
        }
    }
    return false;

    


}

int main(){
    int arr[3][4];
    //taking input

    for(int col=0;col<4;col++){
        for(int row=0;row<3;row++){
            cin>>arr[col][row];
        }
    }

    //print
    for(int col=0;col<4;col++){
        for(int row=0;row<3;row++){
            cout<<arr[col][row]<<" ";
        }
        cout<<endl;
        
    }

    cout<<"Enter the elements to search"<<endl;
    int target;
    cin>>target;
    if(ispresent(arr,target,3,4)){
        cout<<"Element found"<<endl;

    }
    else{
        cout<<"NOt found";

    }


    return 0;

    


    
}