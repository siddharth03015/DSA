/* write an efficient program that searches for a target value in an m x n 
integer matrix .the matrix has the following properties .
Integers in each row are sorted in ascending from left to right .
integers in each column are sorted in ascending from top to bottom*/

#include<iostream>
using namespace std;
#include<vector>

bool searchmatrix(vector<vector<int>> &matrix,int target){
     int row=matrix.size();
     int col=matrix[0].size();

     int rowindex=0;
     int colindex=col-1;
     while(rowindex<row && colindex>0){
        int element=matrix[rowindex][colindex]; 
        if(element ==target){
            return 1;

        }
        if(element<target){
            rowindex++;

        }
        else{
            colindex--;
     }
    }
    return 0;
    

}



int main(){



}