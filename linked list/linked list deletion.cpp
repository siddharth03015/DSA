#include<iostream>
using namespace std;

class node {
    public:
    int data;

    node * next;
    //constructor
    node (int data){

        this -> data = data;
        this -> next = NULL;

    }
    //destructor
    ~node(){
        int value = this -> data;
        //memory free

        if(this -> next != NULL){
            delete next;
            this -> next = NULL;

        }
        cout<<"memory is free for node with data :-"<<value<<endl;

    }
};
void insertathead(node * &head ,int d){


    //new node create
    node * temp= new node (d);
    temp -> next =head;
    head =temp;


}

void insertattail(node * &tail, int d){
     node * temp= new node (d);

    //new node create 
    tail -> next =temp;
    tail = tail -> next;

}

void insertatposition(node * & tail,node * & head ,int position ,int d){
    // insert at start
    if (position==1){
        insertathead(head,d);
        return ;

    }

    node * temp =head;
    int count=1;
    while(count< position-1){
        temp =temp-> next;
        count++;
    }
//inserting at the end
    if(temp-> next== NULL){
        insertattail(tail,d);
        return ;


    }

    node * nodetoinsert = new  node(d);

    nodetoinsert -> next =temp-> next;
    temp->next =nodetoinsert;

  

    


}


void print ( node * &head){
    node * temp =head;

    while( temp!=NULL ){

        cout<<temp->data<<endl;
        temp = temp-> next;

    

    }
    cout<<endl;
}


void deletenode(int position,node * & head){
    if(position==1){  //deleting start node
        node * temp =head;


        head = head->next;
        //memory free start node
        temp->next =NULL;

        delete temp;


    }
    else{
        //deleting any middle node or last node
        node * curr =head;
        node * prev = NULL;

        int cnt =1;
        while(cnt < position){
            prev =curr;
            curr =curr -> next;
            cnt++;

        }
        prev -> next =curr-> next;
        curr-> next =NULL;

        delete curr;

    }
}


int main(){

    node * node1 =new node(10);
    node * head =node1;
    node * tail =node1;
    insertathead(head,12);
    print(head);



   
    insertathead(head,15);
    print(head);


    insertattail(tail, 50);
    print(head);

    insertatposition(tail,head,3,22);
    print(head);


    deletenode(4,head);
    print(head);



   

    return 0;





}