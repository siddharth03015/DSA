#include<iostream>
#include<string>
using namespace std;
void numtodigit(int n,string digit[]){
    //base case 
    if(n==0) return;
   
    int num=n%10;
    n=n/10;
   
    numtodigit(n,digit);
     cout<<digit[num]<<" ";

    
}
int main(){
    int n;
    cin>>n;
    string digit[10]={"Zero","one","two","Three","Four","Five","Six","Seven","Eight","Nine"};
    numtodigit(n,digit);


}