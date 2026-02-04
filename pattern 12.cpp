#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int row=1;
    while(row<=n){
        int column=1;
        while(column<=n){
            char x='A'+column-1;
            cout<<x<<"  ";
            column=column+1;

        }
        cout<<endl;
        row=row+1;
        
        
    }

}