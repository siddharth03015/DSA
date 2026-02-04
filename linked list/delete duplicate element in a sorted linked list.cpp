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

    ~node() {
        cout << "Memory freed for node with data: " << this->data << endl;
    }
};

// Function to insert a node at the end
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

// Function to print the list
void printList(node* head) {
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Function to remove duplicates from sorted list
node* uniquesortedlist(node* head) {
    if (head == NULL || head->next == NULL) {
        return head;
    }

    node* curr = head;

    while (curr != NULL && curr->next != NULL) {
        if (curr->data == curr->next->data) {
            node* nodetodelete = curr->next;
            curr->next = curr->next->next;
            delete nodetodelete;
        } else {
            curr = curr->next;
        }
    }
    return head;
}

int main() {
    node* head = NULL;

    // Creating sorted list with duplicates: 1 -> 2 -> 2 -> 3 -> 3 -> 3 -> 4
    insertAtTail(head, 1);
    insertAtTail(head, 2);
    insertAtTail(head, 2);
    insertAtTail(head, 3);
    insertAtTail(head, 3);
    insertAtTail(head, 3);
    insertAtTail(head, 4);

    cout << "Original list: ";
    printList(head);

    head = uniquesortedlist(head);

    cout << "After removing duplicates: ";
    printList(head);

    return 0;
}
