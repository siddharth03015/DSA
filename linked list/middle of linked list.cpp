#include<iostream>
using namespace std;

class node {

    public:
    int data;
    node * next;
    node (int data){
        this -> data =data;
        this -> next =NULL;

    }

};
int getLength(node * head){

    int len=0;
    while(head!=NULL){
        len++;
        head=head->next;
    }
    return len;

}

node *findmiddle(node * head){
    int len =getLength(head);
    int ans=(len/2);
    node *temp =head;
    int cnt=0;

    while(cnt<ans){
        temp=temp->next;
        cnt++;

    }
    return temp;




}
//approch 2
node * getmiddle(node *head){
    if(head==NULL || head-> next ==NULL  ){
        return head;
    }

    // 2nodes -needed or not
    if(head-> next-> next =NULL){
        return head-> next;

    }
    node * slow=head;
    node *fast =head -> next;

    while(fast !=NULL){
        fast =fast -> next;
        if(fast != NULL){
            fast =fast -> next;
        }
        slow= slow-> next;

    }
}
node *findmiddle(node * head){
    return getmiddle(head);
    




}
void print(node* head) {
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Helper function to insert at the end of the list
void insertAtTail(node*& head, int data) {
    node* newNode = new node(data);
    if (head == NULL) {
        head = newNode;
        return;
    }
    node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

int main(){
    node * head= NULL;

    insertAtTail(head, 10);
    insertAtTail(head, 20);
    insertAtTail(head, 30);
    insertAtTail(head, 40);
     cout << "Linked List: ";
    print(head);

    node* middle = findmiddle(head);
   
        cout << "Middle element: " << middle->data << endl;
    



    return 0;

}
