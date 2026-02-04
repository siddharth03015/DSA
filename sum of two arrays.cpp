#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int > reverse(vector<int > v){
    int s=0;
    int e=v.size()-1;
    while(s<=e){
        swap(v[s],v[e]);
        s++;
        e--;

    }
    return v;
}

vector<int > sumoftwoarrays(vector<int>& arr1,int n, vector<int>& arr2,int m) {
    int i=n-1;
    int j=m-1;
    
    int carry=0;
    vector<int > ans;
    while(i>=0 && j>=0){
        int val1=arr1[i];
        int val2=arr2[j];
        int sum=val1+val2+carry;

        carry=sum/10;
        sum=sum%10;
        ans.push_back(sum);
        i--;
        j--;

     }
     //first case
     while(i>=0){
        int sum=arr1[i]+carry;
        carry=sum/10;
        sum=sum%10;
        ans.push_back(sum);
        i--;

     }
     //second case
     while(j>=0){
        int sum=arr2[j]+carry;
        carry=sum/10;
        sum=sum%10;
        ans.push_back(sum);
        j--;


     }
     //third case
     while(carry!=0){
        int sum=carry;
        carry=sum/10;
        sum=sum%10;
        ans.push_back(sum);
       

     ans = reverse(ans);
     reverse(ans);
     return ans;

    




}
}

int main(){
    int n;
    cout<<"enter the size of the first array";

    cin>>n;
    cout<<"Enter the elements of the first array: ";
    vector<int> arr1(n);
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }
    int m;
    cout<<"Enter the size of the second array: ";
    cin>>m;
    cout<<"Enter the elements of the second array: ";
    vector<int> arr2(m);
    for(int j=0;j<m;j++){
        cin>>arr2[j];

    vector<int> result = sumoftwoarrays(arr1, n, arr2, m);
    cout << "The sum of the two arrays is: ";
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;
    sumoftwoarrays(arr1,n,arr2,m);




}
}

