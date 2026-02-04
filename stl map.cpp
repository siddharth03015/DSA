#include<iostream>
#include<map>
using
namespace
std;
int main(){

    map<int,string> m;
    m[1]="one";
    m[2]="two";
    m[3]="three";
    for (auto i:m){
        cout<<i.first<<" " << i.second <<endl;


    }
    cout<<"finding 2 -->"<<m.count(2)<<endl;
    cout<<"before erase"<<endl;

    for(auto i:m){
        cout<<i.first<<" " << i.second <<endl;
    }
    m.erase(2);
    cout<<"after erase"<<endl;
    for (auto i:m){
        cout<<i.first<<" " << i.second <<endl;
}

    auto it=m.find(3);
    for(auto i=it;i!=m.end;i++){
        cout<<(*i).first<<endl;
        
    }
}