#include<iostream>
#include<queue>
using namespace std;

// circular queue

class circularqueue{

    int *arr;
    int front;
    int rear;


    public:

    circularqueue(int n){
        size=n;
        arr=new int [size];
        front= rear=-1;

        
    }

    bool enqueue(int value){
        if((front ==0 && rear==size-1 ) ||(rear ==(front-1)%(size-1))){
            cout<<"Queue is full";
            return false;

        }  
        else if(front==-1){
            front =rear=0;
            arr[rear]=value;


        }
        else if(rear == size-1 && front != 0){
            rear =0;
            arr[rear]=value;

        }
        else{
            rear++;
            arr[rear]=value;

        }
        arr[rear]=value;
        return true;

    }

    int dequeue(){
        if(front ==-1){ 
            cout<<"Queue is empty"<<endl;
            return -1;

        }

        //single element
        int ans =arr[front];
        arr[front ]=-1

        
        if(front ==rear){  //single element is present
            front= rear =-1;


            else if (front ==size-1){
                front=0;  // to maintain cyclic nature

            }
            else{
                front++;

            }
        }
        return ans;

    }
    

}




int main(){

}