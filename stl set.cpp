#include<iostream>
#include<set>
using namespace std;
int main(){
    set<int>  s;
    s.insert(5);
    s.insert(3);
    s.insert(4);
    s.insert(2);
    s.insert(1);
    for(auto i:s){// Print the set in the sorted order
        cout<<i<<" ";
    }

    set<int>:: iterator it=s.begin();
    it++;



    s.erase(it);
    for(auto i:s){
        cout<<i<<" ";

    }cout<<endl;
    cout<<"Existence of element "<<s.count(5)<<endl;//checks that the element is present in the array or not

    set<int>:: iterator itr=s.find(5);// it can return the iterator of the element that inputted under the find argument
    for(auto it=itr;it!=s.end();it++){
        cout<<*it<<" ";
    }
    cout<<endl;
}