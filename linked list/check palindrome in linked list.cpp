#include<iostream>
#include<vector>
using namespace std;

class node {
    public:
    int data;
     node * next ;

    //constructor
    node (int d){
        this-> data =d;
        this -> next= NULL;

    }
    ~node(){
        int value = this -> data;
        if(this -> next != NULL){
            delete next;
            next = NULL;

        }

    
    cout<< "memory is free for node with data :-"<<value<<endl;
    }




};

class solution{
    private:
    int checkpalindrome(vector<int> arr){
        int n = arr.size();
        int s=0;
        int e=n-1;
        while(s<=e){
            if(arr[s]!= arr[e]){
                return 0;

            } s++;
            e--;

        }
        return 1;

    }

    node * getmid (node * head){
        node * slow = head;
        node * fast = head -> next;

        while( fast != NULL && fast -> next != NULL ){
            fast =fast -> next -> next;
            slow= slow-> next;

        }
        return slow
    }

    node * reverse(node * head){
        node * curr=head;
        node * prev =NULL;
        node * next = NULL;
        while(curr!= NULL){
            next = curr-> next;
            curr-> next =prev;
            prev=curr;
            curr= next;

        }
        return prev;
        
    }
    public:
    bool ispalindrome(node * head){
        vector<int > arr;
        node * temp =head;
        while(temp != NULL){
            arr.push_back(temp -> data);
            temp =temp-> next;

        }
        return checkpalindrome(arr);
    }
    bool ispalindrome1(node * head){
        if (head == NULL \\ head -> next == NULL){
            return true;

        }

        // step 1: find mid
        node * middle =getmid(head);

        // step 2: reverse list after middle
        node * temp = middle -> next ;
        middle -> next = reverse(temp);

        // step 3 compare both halves
        node * head1 = head;
        node * head2 = middle->next;
        while(head2!= NULL){
            if(head1-> data != head2 -> data){
                return false;

            }
            head1 = head1-> next;
            head2= head2-> next;

        }
        // step 4 : repeat step 2;
        node * temp = middle -> next ;
        middle -> next = reverse(temp);


        return true;

    }
};

int main(){

}