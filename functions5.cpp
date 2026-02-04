#include<iostream>
using namespace std;    
void printcounting (int n){ //function to print counting from 1 to n
    for(int i=1;i<=n;i++){
        cout<<i<<endl;
    }

}
int main(){//main function
    int n;
    cout<<"enter a number n"<<endl;//taking input from user
    cin>>n;//storing input in n
    printcounting(n);//calling function to print counting from 1 to n
}
