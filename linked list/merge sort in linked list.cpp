#include<iostream>
using namespace std;

class node {
    public:
    int data;
     node * next ;

    //constructor
    node (int d){
        this-> data =d;
        this -> next= NULL;

    }
    ~node(){
        int value = this -> data;
        if(this -> next != NULL){
            delete next;
            next = NULL;

        }

    
    cout<< "memory is free for node with data :-"<<value<<endl;
    }
};

node * findmid(node * head){
    node * slow= head;
    node * fast = head -> next;

    while(fast != NULL && fast -> next != NULL){
        slow= slow -> next;
        fast = fast _. next -> next;

    }
    return slow;

}

node * merge (node * left , node * right){
    if (left == NULL){
        return right;

    }
    if(right == NULL){
        return left;

    }

    node * ans = new node(-1);
    node * temp = ans;


while(left != NULL && right != NULL){
    if(left -> data < right -> data){
        temp -> next = left;
        temp =left;
        left = left -> next;

    }
    else{
        temp -> next = right;
        temp = right;
        right = right -> next;

    }

    while(left != NULL){
        temp -> next = left;
        temp =left;
        left = left -> next;

    }

    while(right != NULL){
        temp -> next = right;
        temp =right;
        right = right -> next;

    }
    ans = ans -> next;
    return ans;
    
}

}

node * mergesort(node * head){
    // base case
    if(head == NULL || head -> next == NULL){
        return head;


    }
    // break linked list into two halves, after finding mid
    node * mid = findmid(head);
    node * left = head;
    node * right = mid -> next;
    mid-> next = NULL;
    

    // recursive call
    left = mergesort(left);
    right = mergesort(right);

    // merge both left and right halves 
    node * result = merge (left,right);
    return result;


}