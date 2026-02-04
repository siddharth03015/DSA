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

void print(node* head) {
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int getlength(node* head) {
    int len = 0;
    node* temp = head;
    while (temp != NULL) {
        len++;
        temp = temp->next;
    }
    return len;
}

void insertathead(node*& head, int d) {
    node* temp = new node(d);
    temp->next = head;
    if (head != NULL) {
        head->prev = temp;
    }
    head = temp;
}

void insertattail(node*& tail, int d) {
    node* temp = new node(d);
    tail->next = temp;
    temp->prev = tail;
    tail = temp;
}

void insertatposition(node*& tail, node*& head, int position, int d) {
    if (position == 1) {
        insertathead(head, d);
        return;
    }

    node* temp = head;
    int cnt = 1;
    while (cnt < position - 1 && temp != NULL) {
        temp = temp->next;
        cnt++;
    }

    // Insert at end if temp is the last node
    if (temp->next == NULL) {
        insertattail(tail, d);
        return;
    }

    node* nodetoinsert = new node(d);
    nodetoinsert->next = temp->next;
    nodetoinsert->prev = temp;

    temp->next->prev = nodetoinsert;
    temp->next = nodetoinsert;
}


void deletenode (int position , node * &head)
{   // deleting first or start node 
    if(position ==1){
        node * temp =head;
        temp -> next -> prev = NULL;
        temp -> next -> prev =NULL;
        temp -> next =NULL;
        delete temp;

    }

else{
    // deleting any middle node or last node
        node * curr =head;
        node * prev = NULL;

        int cnt=1;
        while(cnt<position){
            prev =curr;
            curr-> curr-> next;
            cnt++;

        }
        prev -> next =curr-> next;
        curr-> next =NULL;
        curr-> prev =NULL;
        prev -> next =curr -> next;
        curr-> next =NULL;
        
        delete curr;


    }
}


int main() {
    node* node1 = new node(10);
    node* head = node1;
    node* tail = node1;

    print(head);
    cout << "Length: " << getlength(head) << endl;

    insertathead(head, 11);
    print(head);
    insertathead(head, 12);
    print(head);
    insertathead(head, 13);
    print(head);
    insertathead(head, 14);
    print(head);
    insertathead(head, 15);
    print(head);

    insertattail(tail, 25);
    print(head);

    insertatposition(tail, head, 2, 50);
    print(head);

    return 0;
}
