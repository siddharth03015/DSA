#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    //constructor
    node(int d) {
        this->data = d;
        this->next = NULL;
    }

    ~node() {
        int value = this->data;
        if (this->next != NULL) {
            delete next;
            next = NULL;
        }
        cout << "memory is free for node with data :-" << value << endl;
    }
};

node* sortedlist(node* head) {
    int zerocount = 0;
    int onecount = 0;
    int twocount = 0;

    node* temp = head;
    while (temp != NULL) {
        if (temp->data == 0) {
            zerocount++;
        }
        else if (temp->data == 1) {
            onecount++;
        }
        else if (temp->data == 2) {
            twocount++;
        }
        temp = temp->next;
    }

    temp = head;
    while (temp != NULL) {
        if (zerocount != 0) {
            temp->data = 0;
            zerocount--;
        }
        else if (onecount != 0) {
            temp->data = 1;
            onecount--;
        }
        else if (twocount != 0) {
            temp->data = 2;
            twocount--;
        }
        temp = temp->next;  // You forgot to move to the next node
    }

    return head;  // You should return the head
}

// approach 2 - without data replacement

void insertattail(node * tail,node * curr){
    tail -> next =curr;
    tail=curr;

}
node * sortedlist2(node * head){
    node * zerohead= new node (-1);
    node * zerotail=zerohead;

    node *onehead=new node (-1);
    node * onetail=onehead;
    
    node * twohead =new node(-1);
    node * twotail=twohead;

    node * curr =head;
    // created separate list for 0s ,1s and 2s
    while(curr!=NULL){
        int value=curr-> data;

        if(value==0){
            insertattail(zerotail,curr);


        }
        else if(value==1){
            insertattail(onetail,curr);

        }
        else if (value==2){
            insertattail(twotail,curr);

        }
        curr =curr-> next;

    }

    // merge 3 sublist
    if(onehead->next != NULL){ //1ss list  is non empty
        zerotail-> next = onehead -> next;

    }
    else{
        //1s list is empty
        zerotail-> next =twohead->next;

    }

    onetail-> next =twohead-> next;
    twotail-> next = NULL;


    // setup head
    head =zerohead-> next;

    // delete dummy  nodes
    delete zerohead;
    delete onehead;
    delete twohead;

    return head;
    




}

int main() {
    // Example usage:
    // Create a linked list: 1 -> 0 -> 2 -> 1 -> 2
    node* head = new node(1);
    head->next = new node(0);
    head->next->next = new node(2);
    head->next->next->next = new node(1);
    head->next->next->next->next = new node(2);

    head = sortedlist(head);

    // Print the sorted list
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;

    // Clean up memory
    delete head;  // The destructor will recursively delete all nodes

    return 0;
}