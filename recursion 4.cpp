#include<iostream>
using namespace std;

void reachhome(int src,int dest){

    //base case
    if(src==dest){
        cout<<"Person has reached home "<<endl;
        return;
    }
    src++;
    reachhome(src,dest);

    //recursive call
}


int main(){
    int dest=10;
    int src=1;
    cout<<endl;
    reachhome(src,dest);
    return 0;



}