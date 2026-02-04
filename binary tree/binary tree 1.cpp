#include<iostream>
#include<queue>
using namespace std;

class node{
    public:
        int data;
        node *left;
        node * right;
    node(int d){
        this-> data =d;
        this -> left= NULL;
        this -> right = NULL;

    }   

};

node * buildtree(node * root){

    cout<<"Enter the data "<<endl;
    int data;
    cin>>data;
    root =new node(data);
    if(data==-1){
        return NULL;
    }
    cout<<"Enter data for insering in left"<<data <<endl;
    root-> left =buildtree(root -> left);
    cout<<"Enter data for inserting in left"<<data <<endl;
    root -> right =buildtree(root-> right);
    return root;


}

void levelordertraversal(node * root){
     queue<node *> q;
     q.push(root);
     q.push(NULL);


     while(!q.empty()){
        node * temp = q.front();

      

        q.pop();
        if(temp == NULL){  //puarana level completely traverse
            cout<<endl;
            if(! q.empty()){
                //queue still have child nodes
                q.push(NULL);

            }

            
        }
        else{
            cout<< temp -> data <<" ";
            if(temp->left){
            q.push(temp->left);
            }

        if(temp->right){
            q.push(temp->right);
        }


        }

        
     }




}

// inorder traversal
void inorder(node * root){

    // base case
    if(root== NULL){
        return ;

    }

    inorder(root-> left);
    cout<<root-> data <<" ";
    inorder(root->right);

}

void preorder(node * root){
    // base case
    if(root== NULL){
        return ;

    }

    preorder(root->left);
    preorder(root-> right);
    cout<< root-> data <<endl << " ";


}


void postorder(node * root){
     if(root== NULL){
        return ;

    }
    postorder(root->left);
    postorder(root-> right);
    cout<< root-> data <<endl << " ";

}

node * buildFromLevelOrder(node * &root){
    queue<node *> q;
    cout<<"Enter data for root"<<endl;
    int data;
    cin>> data;
    root = new node(data);
    q.push(root);


    while(!q.empty()){
        node * temp = q.front();
        q.pop();


        cout<<"Enter left node for :" <<root -> data <<endl;
        int leftdata;
        cin>> leftdata;

        if(leftdata != 1){
            temp -> left = new node (leftData);
            q.push(temp-> right);

        }
    }
}


int main(){

    node * root= NULL;

    buildFromLevelOrder(root);

    // node * root =NULL;

    // //creating a tree
    // root = buildtree(root);

    // //1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1 
    // //level order
    // cout<<"printing the level order traversal output"<< endl;


    // levelordertraversal(root);

    // cout<<"Inorder traversal is"<<endl;
    // inorder(root);


    return 0;


    



  

}