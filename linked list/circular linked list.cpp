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

void insertnode(node * & tail, int element ,int d){
    //assuming that the element is present in the list
    //empty list
    if(tail==NULL){
        node * newnode = new node(d);
        tail=newnode;
        newnode->next = newnode;



    }

    else{
        //non empty list
        //assuming that the element is present in the list

        node * curr =tail;

        while(curr-> data != element){
            curr=curr-> next;

        }
        //element found -> current is represnting element
        node * temp = new node(d);
        temp -> next = curr -> next;
        curr-> next =temp;


    }

}

void deletenode(node * & tail, int value){

    //empty list
    if(tail==NULL){
        cout<<"list is empty "<<endl;
        return;

    }
    else{
        //non empty 
        //assuming that the value is not present in the empty list
        node * prev =tail;
        node * curr =prev-> next;

        while(curr-> data !=value){
            prev=curr;
            curr=curr->next;

        }
        prev->next =curr-> next;
        curr-> next =NULL;
        delete curr;



    }

}

void print(node * tail){
    node * temp =tail;
  //  cout<<tail-> data<<" ";
  do{
    cout<<tail-> data << " ";
    tail= tail-> next;

  }while(tail !=temp);

  



}


int main(){

    node * tail =NULL;

    //empty list insertion
    insertnode(tail,5,3);
    print(tail);
    insertnode(tail,3,5);
    print(tail);
    insertnode(tail,4,6); insertnode(tail,5,7); insertnode(tail,6,8);
     print(tail);



    return 0;

}