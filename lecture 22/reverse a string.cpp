#include<iostream>
using namespace std;
void reversestring(char name[]){
    int count=0;
    for(int i=0;name[i]!='\0';i++){
        count++;
    }
    int s=0;
    int e=count-1;
    while(s<=e){
        swap(name[s],name[e]);
        s++;
        e--;

    }
    cout<<"The reverse of the name is :"<<name<<endl;
}
int main(){

    char name[20];
    cout<<"Enter your name"<<endl;
    cin>>name;
    reversestring(name);
    return 0;


}