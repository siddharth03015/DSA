#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    vector<int > v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(6);
    v.push_back(7);

    cout<<"Finding six -->"<<binary_search(v.begin(),v.end(),6)<<endl;
    //cout<<"Lower bound -->"<<upper_bound(v.begin(),v.end(),4)-v.begin()<<endl;
    int a=3;
    int b=5;
    cout<<"max of a and b "<<max(a,b)<<endl;
    cout<<"min of a and b "<<min(a,b)<<endl;
    swap(a,b);
    cout<<"a-->"<<a<<endl;
    cout<<"b-->"<<b<<endl;
    string s="siddharth";
    reverse(s.begin(),s.end());
    cout<<"reverse of string--> "<<s<<endl;


    rotate(v.begin(),v.begin()+1,v.end());
    for(int i:v){
        cout<<i<<" ";
    }
    cout<<endl;
    sort(v.begin(),v.end());
    for(int i:v){
        cout<<i<<" ";
    }

}