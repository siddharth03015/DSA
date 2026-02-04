//Wave print problem.cpp
/* for a given two dimensional array/list of size(NXM) print the arr
in a sine wave order i.e. print the first column top to bottom,net column bottom
to top and so on*/


#include<iostream>
using namespace std;
#include<vector>

vector<int> waveprint(vector<vector<int>> arr,int nrows,int mcols){

    vector<int > ans;


    for(int col=0;col<mcols;col++){
        if(col&1){
            //odd index --> bottom to top

            for(int row=nrows-1;row>=0;row--){
                cout<<arr[row][col]<<" ";
                ans.push_back(arr[row][col]);
            }
            
        }
        else{
            // 0 or even index --> top to  bottom
            for(int row=0;row<nrows;row++){
                cout<<arr[row][col]<<" ";
                ans.push_back(arr[row][col]);
            }
        }
    }
    return ans;
}




int main(){
    vector <vector <int>> arr;





}