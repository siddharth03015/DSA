//given a mXn matrix print the elements in spiral order
//i.e. first row, last column, last row, first column and so on

#include<iostream>
using namespace std;
#include<vector>

vector<int > spiralorder(vector <vector<int>> & matrix){
    int row=matrix.size();
    int col=matrix[0].size();
    vector<int> ans;
   int count=0;
   int total =row*col;
   int startingrow=0;
   int startingcol=0;
   int endingrow=row-1;
   int endingcol=col-1;


   while(count<total){
        //print starting row
        //starting column
        for (int index=startingcol;count<total && index<endingcol;index++){
            ans.push_back(matrix[startingrow][index]);
            count++;

        }
        startingrow++;

        //print ending column

        for(int index=startingrow;count<total && index<endingrow;index++){
            ans.push_back(matrix[index][endingcol]);
            count++;
        }
        endingcol--;

        //print ending row
        for (int index=endingcol;count<total && index>=startingcol;index--){
            ans.push_back(matrix[endingrow][index]);
            count++;
        }
        endingrow--;
        //print starting column
        for(int index=endingrow;count<total && index>=startingrow;index--){
            ans.push_back(matrix[index][startingcol]);
            count++;
        }
        startingcol++;
   }
   return ans;


}
int main(){


}