#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int > v;
    cout<<"Size: "<<v.capacity()<<endl;
    v.push_back(10);
    cout<<"Size: "<<v.capacity()<<endl;
    v.push_back(20);
    cout<<"Size: "<<v.capacity()<<endl;
    v.push_back(30);
    cout<<"Size: "<<v.capacity()<<endl;
    cout<<"Element at 2nd index: "<<v.at(2)<<endl;
    cout<<"Front "<<v.front()<<endl;
    cout<<"Back "<<v.back()<<endl;


    cout<<"before pop"<<endl;
    for(int i:v){
        cout<<i<<" ";

    }
    cout<<endl;
    v.pop_back();
    cout<<"after pop"<<endl;
    for(int i:v){
        cout<<i<<" ";

    }

    
}