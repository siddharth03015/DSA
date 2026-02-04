#include<iostream>
#include<map>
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

// Check if linked list is circular
bool iscircular(node* head) {
    if (head == NULL) {
        return false;
    }
    node* temp = head->next;
    while (temp != NULL && temp != head) {
        temp = temp->next;
    }
    return (temp == head);
}

// Detect cycle using Floyd's algorithm (tortoise and hare)
bool detectloop(node* head) {
    if (head == NULL) {
        return false;
    }
    
    node* slow = head;
    node* fast = head;
    
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        
        if (slow == fast) {
            return true;
        }
    }
    return false;
}

// Alternative: Detect cycle using map (your original approach - corrected)
bool detectloopWithMap(node* head) {
    if (head == NULL) {
        return false;
    }
    
    map<node*, bool> visited;
    node* temp = head;

    while (temp != NULL) {
        // Cycle is present
        if (visited[temp] == true) {
            return true;
        }
        visited[temp] = true;
        temp = temp->next;
    }
    return false; // Moved outside the while loop
}

// Insert node in circular linked list
void insertnode(node* &tail, int element, int data) {
    // Empty list
    if (tail == NULL) {
        node* newNode = new node(data);
        tail = newNode;
        newNode->next = newNode;  // Point to itself
        return;
    } 
    
    // Find the node with given element
    node* current = tail;
    do {
        if (current->data == element) {
            node* newNode = new node(data);
            newNode->next = current->next;
            current->next = newNode;
            // Update tail if inserting after the current tail
            if (current == tail) {
                tail = newNode;
            }
            return;
        }
        current = current->next;
    } while (current != tail);
    
    cout << "Element " << element << " not found in list" << endl;
}

// floyd cycle problem
node * floyddetectloop(node * head){
    if(head==NULL){
        return NULL;
    }
    node * slow=head;
    node * fast =head;
    while(slow!=NULL && fast !=NULL){
        fast=fast->next;
        if(fast !=NULL){
            fast =fast -> next;
        }
        slow=slow-> next;

        if(slow==fast){
            return slow;
        }
    }

    return NULL;
}

// Print circular linked list
void print(node* tail) {
    if (tail == NULL) {
        cout << "List is empty" << endl;
        return;
    }
    
    node* temp = tail->next; // Start from head (tail->next)
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != tail->next);
    cout << endl;
}

// getting the starting node of a linked list
node * getstartingNode(node * head){
    if(head==NULL){
        return NULL;

    }
    node * intersection =floyddetectloop(head);
    node * slow =head;
    while( slow != intersection){
        slow=slow->next;
        intersection=intersection-> next;

    }

    return slow;


}

// Delete entire circular linked list
void deleteList(node* &tail) {
    if (tail == NULL) return;
    
    node* current = tail->next;
    while (current != tail) {
        node* next = current->next;
        delete current;
        current = next;
    }
    delete tail;
    tail = NULL;
}

void removeloop(node * head){
    if(head == NULL){
        return ;

    }
    node * startofloop=getstartingNode(head);
    node * temp =startofloop;
    while(temp -> next != startofloop){
        temp= temp-> next;


    }
    temp -> next = NULL;
    
}

// Create a regular linked list with cycle for testing
node* createListWithCycle() {
    node* head = new node(10);
    node* second = new node(20);
    node* third = new node(30);
    node* fourth = new node(40);
    
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = second; // Creates cycle
    
    return head;
}

int main() {
    // Test circular linked list operations
    cout << "=== Circular Linked List Operations ===" << endl;
    node* tail = NULL;
    
    // Insert nodes
    insertnode(tail, 5, 3);  // Creates first node
    cout << "After inserting 3: ";
    print(tail);
    
    insertnode(tail, 3, 5);  // Insert 5 after 3
    cout << "After inserting 5 after 3: ";
    print(tail);
    
    insertnode(tail, 5, 7);  // Insert 7 after 5
    cout << "After inserting 7 after 5: ";
    print(tail);
    
    insertnode(tail, 7, 9);  // Insert 9 after 7
    cout << "After inserting 9 after 7: ";
    print(tail);
    
    // Check if circular
    if (iscircular(tail->next)) { // Pass head (tail->next) to iscircular
        cout << "List is circular" << endl;
    } else {
        cout << "List is not circular" << endl;
    }
    
    // Test cycle detection on circular list
    cout << "Cycle detection on circular list: " << 
            (floyddetectloop(tail->next) ? "Cycle found" : "No cycle") << endl;
    
    // Clean up circular list
    deleteList(tail);
    
    cout << "\n=== Regular List with Cycle ===" << endl;
    // Test cycle detection on regular list with cycle
    node* cyclicHead = createListWithCycle();
    cout << "Cycle detection on regular list with cycle: " << 
            (detectloop(cyclicHead) ? "Cycle found" : "No cycle") << endl;
    cout << "Using map method: " << 
            (floyddetectloop(cyclicHead) ? "Cycle found" : "No cycle") << endl;
    

    node *loop =getstartingNode(cyclicHead);
    cout<<"loop satrts at " <<loop-> data <<endl;


    removeloop(cyclicHead);
    cout<<" remove loop"<<endl;
    
    print(cyclicHead);



    // Note: Cannot safely delete cyclic list without breaking cycle first
    // In a complete implementation, you'd want a function to break cycles
    
    return 0;
}