#include<iostream>
using namespace std;

void reversestring(string &s,int i,int j){
    //base case
    if(i>j){
        return ;}
        swap(s[i],s[j]);
        i++;
        j--
        ;

        //recursive call
        reversestring(s,i,j);
    


}

int main
(){
    string name= "siddharth";
    reversestring(name,0,name.length()-1);
    cout<<name<<endl;




    return 0;

}