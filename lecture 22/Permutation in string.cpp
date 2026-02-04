/*
permutation in string
given two strings ss1 and s2, return  true if s2 
contains a permutaion of s1 , or false otherwise.
In other words, return true if one of s1 permutaions is the 
substring of s2 
*/

#include<iostream>
using namespace std;
bool checkEqual(int a[26],int b[26]){
    for(int i=0;i<26;i++){
        if(a[i]!=b[i]){
            return 0;

        }
    }
}

bool checkpalindrome(string s1,string s2){
     int count1[26]={0};
     //charater count array
     for(int i=0;i<s.length();i++){
        int index=s1[i]-'a';
        count[index]++;

     }
     //traverse s2 string in window ofsize s1 length and compare
     int i=0;
     int windowSize=s1.length();
     int count2[26]={0};

     while(i<windowsSize<0){
        int index=s2[i]-'a';

        count2[index]++;
        i++;


     }
     if(checkEqual(count1,count2)){
        return 1;
        //aage window process karo


     }
     while(i<s2.length()){
        
     }





}


int main(){
    string s;
    cin>>s;

}