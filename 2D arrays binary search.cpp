// write an efficient algorithm that searches for a value in an m x n matrix. This matrix has the following properties:
//integers in each row are sorted from left to right.
//The first integer of each row is greater than the last integer of the previous row.

 


#include<iostream>
using namespace std;
#include<vector>

bool searchmatrix(vector<vector<int >> & matrix , int target){
    int row=matrix.size();
    int col=matrix[0].size();
    int start=0;
    int end=row*col-1;
    int mid=start+(end-start)/2;
    while(start<=end){
        int element  =matrix[mid/col][mid%col];
        if(element==target){
            return 1;

        }
        if(element<target){
            start=mid+1;

        }
        else{
            end=mid-1;
        }
        mid=start+(end-start)/2;


    }
    return 0;


} 






int main(){



    return 0;

}