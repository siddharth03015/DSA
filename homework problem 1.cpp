//problem on printing upper case and lower case characters by using if and else statement
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter a character"<<ch<<endl;
    if (ch=='a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'){
        cout<<"lower case character"<<endl;

    }
    else{
        if(ch=='A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'){
            cout<<"Upper case characters"<<endl;

        }
        else{
            cout<<"the given numbers are integers"<<endl;
        }
    }
}