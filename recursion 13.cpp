#include<iostream>
using namespace std;

bool checkpalindrome(string &s,int i,int j){
    //Base case
    if(i>j){
        return true;
    }
    if(s[i]!=s[j]){
       return false;

    }else{
        i++;
        j--;
        //recursive call
        return checkpalindrome(s,i,j);
    }

}


int main(){
    string name="NitiN";
    bool ans= checkpalindrome(name,0,name.length()-1);
    cout<<"The given string is palindrome or not"<<ans<<endl;

}