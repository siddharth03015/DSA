/*
Given two strings s and part, perform the following operations ons
 until  all occurences of substring are removed
 a substring is a contiguous sequence of characters in string*/
 #include<iostream>
 using namespace std;

string removeoccurences(string s,string part){
    while(s.length()!=0 && s.find(part)<s.length())
    {
        s.erase(s.find(part),part.length());


    }
    return s;
    

}

 int main(){
    string s;
    cin>>s;


 }