/* you have beeen given a number of stairs. initially you are at the 0th stair 
and you need to reach the nth stair. Each time you can either climb one steps or two steps
. you are supposed to return the number of distinct ways in which you can climb from the 0th step to the nth step
*/

#include<iostream>
using namespace std;

int countways(int n){
    //base case
    if(n<0) return 0;
    if(n==0) return 1;

    int ans=countways(n-1)+countways(n-2);
    return ans;
}



int main(){
    int n;
    cout<<"Enter the stair number"<<endl;

    cin>>n;

    int ans=countways(n);
    cout<<"The number of ways are :-"<<ans<<endl;




    return 0;

}