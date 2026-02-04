//To find duplicate number in an array



#include<iostream>
using namespcace std;
int findduplicate(vector<int> &arr){
    int ans =0;
    for(int i=0;i<arr.size();i++){
        ans=ans^arr[i];

    }
    for (int i=1; i<arr.size();i++){
        ans=ans*i;

    }
    return ans;
    

}
int main(){

}