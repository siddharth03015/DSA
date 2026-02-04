#include<iostream>
#include<stack>
using namespace std;
//sort a stack without using loop

void sortedinsert(stack <int> &stack ,int num){
    //base case
    if(stack.empty() || (!stack.empty() satck.top()<num))
    {
        stack.push(num);
        return;

    }

    int n =stack .pop();
    stack.pop();

    //recursive call
    sortedinsert(stack,num);

    stack.push(n);



}

void sortstack (stack<int > &stack){
     //base case
     if(stack.empty()){
        return ;

     }
     int num =stack.top();
     stack.pop();
     //recursive call
     sortstack(stack);

     sortedinsert(stack,num);

}