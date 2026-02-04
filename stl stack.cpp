#include<iostream>
#include<stack>
using namespace
std;

int main(){

    stack<string > s;
    s.push("siddharth");
    s.push("Verma");
    s.push("is");
    cout<<"top element"<<s.top()<<endl;// jo last me rakhenge wo top me aayega
    s.pop();
    cout<<"top element"<<s.top()<<endl;
    cout<<"size of stack "<<s.size()<<endl;
    cout<<"empty or not "<<s.empty()<<endl;




}
