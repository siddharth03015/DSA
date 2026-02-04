#include<iostream>
using namespace std;

void update(int &n){ //pass by reference 
    n++;

}
int getsum(int *arr,int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum +=arr[i];
    }
}

int main(){
   /* int i=5;

    //creating a refernce variable
    int &j=i;
    i++;
    j++;


    cout<<i<<endl;
    */
  /* int n=5;
   cout<<"Before"<<n<<endl;
   update(n);
   cout<<"Aftter "<<n<<endl;*/
   char ch='q';
   cout<<sizeof(ch)<<endl;
   char *c=&ch;
   cout<<sizeof(c)<<endl;
  // return 0;
   int n;
   cin>>n;
   //variable size array
   int *arr=new int[n];
   for(int i=0;i<n;i++){
    cin>>arr[i];
   }
  // return 0;

   int ans=getsum(arr,n);
   cout<<"answer is "<<ans<<endl;
   return 0;

}