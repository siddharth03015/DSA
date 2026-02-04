/* 1-you have been given an integer array of size N .where N is equal to[2M+1]. Now in the given array M number are present twice and one number present only once 
you need to find and return that nu,ber which is unique in the array*/

int findunique(int arr[],int n){
    int xorsum=0;
    for(int i=0;i<n;i++){
        xorsum=xorsum^arr[i];
    }
    return xorsum;
}

#include<iostream>
using namespace std;
int main(){

}