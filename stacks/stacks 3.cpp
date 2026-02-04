#include<iostream >
#include<stack>
using namespace std;


void solve (stack<int> &inputstack,int count ,int n){
    //base case
    if(count==size/2){
        intputstack.pop();
        return ;

    }

    //recursive call
    solve(inputstack,count+1,size);


    inputstack.push(num);
    
}


void deletemiddle(stack<int> &inputstack,int count ,int n){
    int count=0;
    solve(inputStack ,count , n);

}