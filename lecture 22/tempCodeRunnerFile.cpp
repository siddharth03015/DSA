#include<iostream>
using namespace std;
// return maximum occuring cgaracter in a string
 
char getmaxocccharacter(string s){
    int arr[26]={0};
    // create an array of count

    for(int i=0;i<s.length();i++){
        char ch=s[i];
        int number=0
        //lowercase
        if(ch>='a' && ch<='z'){
            int number=ch-'a';

        }
        //uppercase
        else{
            int number=ch-'A';


        }
        arr[number]++;


    }
    int maxi=-1;
    int ans=-1;


    for(int i=0;i<s.length();i++){
        if(maxi<arr[i]){
            ans=i;
            maxi=arr[i];
        }

    }
    char finalans=ans+'a';
    return finalans;


     
}
int main(){
    string s;
    cin>>s;
    cout<<"The maximum occuring charcter is :"<<getmaxocccharacter(s)<<endl;
    return 0;
    



}