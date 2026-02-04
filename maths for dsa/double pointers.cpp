#include<iostream>
using namespace std;
// double pointers and functions
void update(int **p){
    **p=**p+1;

}


int main(){
    int i=5;
    int *p=&i;
    int **p1=&p;
    update(p1);
    cout<<**p1;

}