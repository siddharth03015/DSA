#include<iostream>
#include<list>
using namespace std;
int main(){

    list<int> l;
    list<int> n(l);//copying list l in the list n

    l.push_back(1);
    l.push_front(2);
    for(int i:l){
        cout<<i<<" ";

    }
    cout<<endl;
    l.erase(l.begin());
    cout<<"After earse"<<endl;
    for(int i:l){
        cout<<i<<" ";
    }
    cout<<endl;

    cout<<"size of list "<<l.size()<<endl;

    
}