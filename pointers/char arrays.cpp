#include<iostream>
using namespace std;
#include<vector>
int main(){

    int arr[5]={1,2,3,4,5};

    char ch[6]="abcde";

    cout<<arr<<endl;
    cout<<ch<<endl;

    char *c=&ch[0];
    cout<<c<<endl;

    char x='z';
    char *y=&x;
    cout<<y<<endl;






    return 0;
}