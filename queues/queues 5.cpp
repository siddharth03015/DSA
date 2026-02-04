#include<iostream>
#include<vector>
#include<queues>
#include<stack >
using namespace std;

vector<long long> printfirstnegativeinteger(long long int A[],long long int N,long long int K){
    deque<long long int> dq;
    vector<long long > ans;

    // process first window of k size

    for(int i=0;i<K ;i++){
        if(A[i]<0){
            dq.push_back(i);

        }
    }
    // store ans of first k sized window
    if(dq.size()>0){
        ans.push_back(A[dq.front()];
    )
    }

    else{
        ans.push_back(0);

    }

    //process for remaining windows
    for(int i=K ; i<N ;i++){

        // removal
        if(!i-dq.front()>= k){

        }
    }

}
 
int main(){


    return 0;

}