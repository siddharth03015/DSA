#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

// Function to insert a node at the end
void insertAtTail(node*& head, int data) {
    node* newNode = new node(data);
    if (!head) {
        head = newNode;
        return;
    }
    node* temp = head;
    while (temp->next) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Function to print the linked list
void printList(node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Function to reverse k nodes in the list
node* kreverse(node* head, int k) {
    if (head == NULL) {
        return NULL;
    }

    node* next = NULL;
    node* curr = head;
    node* prev = NULL;
    int count = 0;

    // Step 1: Reverse first k nodes
    while (curr != NULL && count < k) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
        count++;
    }

    // Step 2: Recursive call for the rest of the list
    if (next != NULL) {
        head->next = kreverse(next, k);
    }

    // Step 3: Return the new head
    return prev;
}

// Driver code
int main() {
    node* head = NULL;

    // Creating a linked list: 1->2->3->4->5->6->7->8->9
    for (int i = 1; i <= 9; i++) {
        insertAtTail(head, i);
    }

    cout << "Original List: ";
    printList(head);

    int k = 3;
    head = kreverse(head, k);

    cout << "Reversed in groups of " << k << ": ";
    printList(head);

    return 0;
}
