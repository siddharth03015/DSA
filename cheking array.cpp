/* check that the array is rotated and sorted */
#include <iostream>
#include <vector>
using namespace std;
bool checkingarray(vector <int > &arr){
    int count =0;
    int n=arr.size();

    for(int i=1;i<n;i++){
        if(arr[i-1]>arr[i]){
            count++;
        }


    }
    if(arr[n-1]>arr[0]){
        count++;

    }
    return count<=1;


    
}
int main(){
    int n;
    cout<<"Enter the size of the array";
    vector<int > arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    checkingarray(arr);
    return 0;


}