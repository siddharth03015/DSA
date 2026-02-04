#include <iostream>
#include <unordered_map>
using namespace std;

class node {
public:
    int data;
    node* next;
    node* random;

    node(int data) {
        this->data = data;
        this->next = NULL;
        this->random = NULL;
    }

    ~node() {
        cout << "Memory freed for node with data: " << this->data << endl;
    }
};

class solution {
private:
    void insertattail(node*& head, node*& tail, int d) {
        node* newnode = new node(d);
        if (head == NULL) {
            head = newnode;
            tail = newnode;
        } else {
            tail->next = newnode;
            tail = newnode;
        }
    }

public:
    node* copylist(node* head) {
        // Step 1: Create clone list
        node* clonehead = NULL;
        node* clonetail = NULL;

        node* temp = head;
        while (temp != NULL) {
            insertattail(clonehead, clonetail, temp->data);
            temp = temp->next;
        }

        // Step 2: Create a mapping from original to clone nodes
        unordered_map<node*, node*> oldtonew;
        node* originalnode = head;
        node* clonenode = clonehead;

        while (originalnode != NULL && clonenode != NULL) {
            oldtonew[originalnode] = clonenode;
            originalnode = originalnode->next;
            clonenode = clonenode->next;
        }

        // Step 3: Assign random pointers in clone list
        originalnode = head;
        clonenode = clonehead;
        while (originalnode != NULL) {
            if (originalnode->random != NULL) {
                clonenode->random = oldtonew[originalnode->random];
            }
            originalnode = originalnode->next;
            clonenode = clonenode->next;
        }

        return clonehead;
    }
};
