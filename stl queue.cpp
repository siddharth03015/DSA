#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<string > q;
    q.push("siddharth");
    q.push("verma");
    q.push("is");
    cout<<"front element "<<q.front()<<endl;
    cout<<"back element "<<q.back()<<endl;
    cout<<"size of queue before pop "<<q.size()<<endl;
    q.pop(); //removes the front element
    cout<<"front element "<<q.front()<<endl;

    cout<<"size of queue after pop "<<q.size()<<endl;



}