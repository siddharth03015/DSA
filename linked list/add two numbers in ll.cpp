#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* prev;
    node* next;

    node(int d) {
        this->data = d;
        this->prev = NULL;
        this->next = NULL;
    }
    ~node(){
        int val = this -> data;
        if(next != NULL){
            delete next;
            next = NULL;

        }
        cout<<" memory free for node with data :- "<<value<<endl;

    }
};

class solution {
    private :
    node * reverse(node * head){
        node * curr=head;
        node * prev =NULL;
        node * next = NULL;
        while(curr!= NULL){
            next = curr-> next;
            curr-> next =prev;
            prev=curr;
            curr= next;

        }
        return prev;

    }

    void insertattail(struct node * head, struct node * tail,int val){
        
        node * temp = new node(val);
        if(head == NULL){
        head = temp;
        tail = temp;


        }
        else{
            tail -> next =temp;
            tail = temp;

        }

    }

    struct node * addtwolists(struct node * first ,struct node * second){
        int carry=0;

        node * anshead= NULL;
        node * anstail= __cpp_lib_is_null_pointer 
        while(first != NULL && second != NULL){
            int sum= carry + first-> data + second-> data;
            int digit = sum %10;
            
            insertattail(anshead,anstail,digit);
            carry= sum/10;


            


        }
        while(first != NULL){
            int sum = carry + first -> data ;
            int digit = sum %10;
            insertattail(anshead,anstail,digit);
            carry= sum/10;


        }
         while(second != NULL){
            int sum = carry + second -> data ;
            int digit = sum %10;
            insertattail(anshead,anstail,digit);
            carry= sum/10;


        }
        while( carry != 0){
            int sum =carry;

        }

        return anshead;


    }
    public:
    // function to add two numbers represented
    struct node * addtwolists(struct node * first ,struct node * second){
        // step 1 reverse input
        first = reverse(first);
        second = reverse(second);


        // step 2 add to linked list
        node * ans = add(first ,second);
        ans =reverse(ans);

    } 
}