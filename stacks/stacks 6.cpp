#include<iostream>
using namespace std;


void insertatbottom (stack <int > &stack){
    // base case
    if(s.empty()){
        stack.push (element);
        return ;


    }
    int num =s.top();
    s.pop();

    //recursive call
    insertatbottom (s,element);
    s.push(num);

}


void reversestack (stack <int > &stack ){ 
    //base case
    if(stack.empty()){
        return;

    }
    int num =stack .pop();
    stack.pop();

    //recursive call
    reversestack(stack);

    insertatbottom(num);

    
}
int main(){


    return 0;

}