// s is not case sensitive means it reads both upper case and lower case as same

#include<iostream>
using namespace std;
char tolowercase(char ch){
    if(ch>='a' && ch<='z'){
        return ch;
    }
    else{
        char temp=ch-'A'+'a';
        return temp;

    }


}


bool checkpalindrome(string a,int n){
    int s=0;
    int e=n-1;
    while(s<=e){
        if(tolowercase(a[s])!=tolowercase(a[e])){
            return false;
        }
        s++;
        e--;
    }
    return 1;
    

}
int main(){
    char name[20];
    cout<<"Enter your name"<<endl;
    cin>>name;
    checkpalindrome(name,20);
    


}