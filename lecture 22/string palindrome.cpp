#include<iostream>
using namespace std;
void palindrome(char s[]){
    int count=0;
    for(int i=0;s[i]!='\0';i++){
        count++;

    }
    int start=0;
    int end=count-1;
    char reverse[count];

    while(start<=end){
        reverse[start]=s[end];
        start++;
        end--;

    }
    for(int i=0;s[i]!='\0' &&reverse[i]!='\0';i++){
        if(s[i]!=reverse[i]){
            cout<<" not A palindrome"<<endl;
            return;
        }
       else{
        cout<<"Palindrome"<<endl;
        return;
       }
       
    }


    
    


}

void palindrome1(char s[]){
    int count=0;
    for(int i=0;s[i]!='\0';i++){

        count++;

    }
    int start=0;
    int end=count-1;

    for(int i=0;i<count;i++){
        if(s[start]!=s[end]){
            cout<<"Not a palindrome"<<endl;
            return;
        }
        else{
            cout<<"Palindrome"<<endl;
            return;
        }
        start++;
        end--;
    }
}
int main(){
    char s[20];
    cout<<"Enter your name"<<endl;

    cin>>s;
    palindrome (s);
    palindrome1(s);





    return 0;

}