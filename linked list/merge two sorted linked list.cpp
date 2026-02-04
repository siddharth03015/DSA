#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    // Constructor
    node(int data) {
        this->data = data;
        this->next = NULL;
    }

    // Destructor
    ~node() {
        cout << "Memory freed for node with data: " << this->data << endl;
    }
};

// Helper function to merge when first's head is smaller
node* solve(node* first, node* second) {
    node* curr1 = first;
    node* next1 = curr1->next;
    node* curr2 = second;
    node* next2 = NULL;

    while (next1 != NULL && curr2 != NULL) {
        if (curr2->data >= curr1->data && curr2->data <= next1->data) {
            // Insert curr2 between curr1 and next1
            curr1->next = curr2;
            next2 = curr2->next;
            curr2->next = next1;

            // Move pointers forward
            curr1 = curr2;
            curr2 = next2;
        } else {
            // Move curr1 and next1 forward
            curr1 = next1;
            next1 = next1->next;

            if (next1 == NULL) {
                curr1->next = curr2;
                return first;
            }
        }
    }

    return first;
}

// Main function to merge two sorted lists
node* sorttwolists(node* first, node* second) {
    if (first == NULL)
        return second;
    if (second == NULL)
        return first;

    if (first->data <= second->data) {
        return solve(first, second);
    } else {
        return solve(second, first);
    }
}

// Utility function to insert at tail
void insertAtTail(node*& head, int data) {
    node* newNode = new node(data);
    if (head == NULL) {
        head = newNode;
        return;
    }

    node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

// Utility function to print a list
void printList(node* head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

// Testing the code
int main() {
    node* list1 = NULL;
    node* list2 = NULL;

    // First sorted list: 1 -> 3 -> 5
    insertAtTail(list1, 1);
    insertAtTail(list1, 3);
    insertAtTail(list1, 5);

    // Second sorted list: 2 -> 4 -> 6
    insertAtTail(list2, 2);
    insertAtTail(list2, 4);
    insertAtTail(list2, 6);

    cout << "List 1: ";
    printList(list1);
    cout << "List 2: ";
    printList(list2);

    node* merged = sorttwolists(list1, list2);

    cout << "Merged List: ";
    printList(merged);

    return 0;
}
