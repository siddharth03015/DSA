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
//aproach 1
node * reverselinkedlist(node *head){
    if(head==NULL || head-> next ==NULL){
        return head;

    }
    node * prev=NULL;
    node * curr=head;
    node * forward=NULL;

    while(curr!=NULL){
        forward =curr-> next;
        curr-> next =prev;
        prev =curr;

        curr= forward;

        

    }
    return prev;


}
//=====================================================================================
//approach 2

// recursive approach
void reverse (node * &head ,node * &curr,node * &prev){
    //base case
    if(curr == NULL){
        head =prev;
        return;

    }
    node * forward =curr->next;
    reverse(head,forward,curr);

    curr->next=prev;



}
node * reverselinkedlist2(node * head){
    node * curr =head;
    node * prev = NULL;
    reverse(head,curr,prev); //recursive function call

}
//---------------------------------------------------------------------------
//approach 3
node * reverse1(node * &head){
    //base case
    if(head==NULL || head-> next ==NULL){
        return head;
    }

    node * chotahead=reverse1(head->next);
    head->next->next=head;
    head->next=NULL;
    return chotahead;





}

node * reverselinkedlist3(node * head){
    return reverse1(head);
}

//===============================================================================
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

int main() {
    node* head = NULL;

    // Creating a sample list: 10 -> 20 -> 30 -> 40
    insertAtTail(head, 10);
    insertAtTail(head, 20);
    insertAtTail(head, 30);
    insertAtTail(head, 40);

    cout << "Original Linked List: ";
    print(head);

    head = reverselinkedlist(head);

    cout << "Reversed Linked List: ";
    print(head);

    return 0;
}