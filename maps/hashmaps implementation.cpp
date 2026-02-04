#include<bits/stdc++.h>
using namespace std;
int main(){
    unordered_map<string ,int> m;
    pair<string,int >p= make_pair("babbar",3);
    m.insert(p);
    pair<string ,int > pair2("love",2);
    m.insert(pair2);
    m["mera"]=1;
    m["mera"]=2;
    // for each key their will be single entry no duplication
    //search
    cout<<m["mera"]<<endl;
    cout<<m.at("babbar")<<endl;

    cout<<m.size()<<endl;
    cout<<m.at("love")<<endl;


    m.erase("love");
    cout<<m.size()<<endl;
    for(auto i:m){
        cout<<i.first<< " "<<i.second<<endl;
        
    }






    return 0;

}