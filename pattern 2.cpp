//printing of pattern of differnt type like  
// 111
// 222
// 333
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i=1;
    while(i<=n){
        int j=  1;                  //int for columns
        while(j<=n){
            cout<< i;
            j=j+1;

        }
        cout<<endl;

        i=i+1;
   
   
    }
}