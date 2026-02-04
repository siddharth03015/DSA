//implementing queues using arrays
#include<iostream>
#include<queue>
using namespace std;


class queue {
    int *arr;
    int qfront;
    int rear;
    int size;

public:
    Queue(){
        //implement the constructor
        size=100001;
        arr= new int[size];
        front=0;
        rear=0;


    }

    bool isempty(){
        if(qfront==rear){
            arr= new int[size];
            qfront=0;
            rear=0;

        }

    }

    void enqueue(int data){
        if(rear==size){
            cout<<"queue is full";

        }
        else{
            arr[rear]=data;
            rear++;

        }


    }

    int dequeue(){

        if(qfront==rear){
            return -1;
            
        }
        else{
            int ans =arr[qfront];

            arr[qfront]=-1;
            qfront++;
            if(qfront==rear){
                qfront=0;
                rear=0;

            }
        }

        return ans;


    }

    int front(){

        if(qfront==rear){
            return -1;

        }
        else
        {
            return arr[qfront];

        }
    }
    
}


int main(){
    



    return 0;

}