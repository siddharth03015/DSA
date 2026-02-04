#include<iostream>

using namespace std;

class stack {

    //data members 
    public:
    int * arr;
    int top;
    int size;


  //  behaviour

  stack (int size){
    this ->  size = size;
    arr = new int (size);
    top =-1;


  }

  void push ( int element){
    if(size-top>1){
        top++;
        arr[top]= element;

    }
    else{
        cout<<"Stack overflow"<<endl;

    }
  }
  void pop(){
    if(top>=0){
        top--;


    }

    else{
        cout<<"stack underflow"<<endl;


    }

  }

  int peek(){
    if(top >= 0 && top < size){
        return arr[top];

    }
    else{
        cout<<"STACK IS EMPTY"<<endl;
        return -1;

    }

  }

  bool isempty(){

    if(top ==-1){
        return true;

    }
    else{
        return false;

    }

  }


};

// implemet two stack push and pop 2 stacks in a single array 
class twostack {
  int *arr;
  int top1;
  int top2;
  int size;


  public:
  // initialize twostack 
  twostack (int s){
    this -> size =s;
    top1= -1;
    top2=s;
    arr=new int[s];



  }

  // push in stack 1;
  void push1 (int num){
    //atleast a empty space is present
    if(top2-top1>1){
      top1++;
      arr[top1]=num;


    }
    else{
      cout<<"stack overflow"<<endl;

    }
  }

  // push in stack 2
  void push2(int num){
    if(top2-top1>1){
      top2--;
      arr[top2]=num;


    }
    else{
      cout<<"stack overflow"<<endl;

    }


  }
  // pop from stack 1
  int pop1(){
      if(top1>=0){
        int ans = arr[top1];
        top1--;
        return ans;


      }
      else{
        return -1;
        
      }
  }
  // pop from stack 2
  int pop2(){
      if(top2<size){
        int ans = arr[top2];
        top2++;
        return ans;


      }
      else{
        return -1;
        
      }

  }


};

int main(){
    /*

    //creation of stack

   // stack <int> s;

    // push operation 
  //  s.push(2);
  //  s.push (3);

  // pop
    s.pop();

    cout<<"printing top ellement :-"<<s.top()<<endl;
    if(s.empty()){
        cout<<"empty"<<endl;

    }
    else{
        cout<<"Non empty"<<endl;

    }

    cout<<"size of stack is :-"<<s.size()<<endl;
    */

    stack st(5);

    st.push(22);
    st.push(43);
    st.push(44);
    st.push(22);
    st.push(43);
    st.push(44);
    cout<<st.peek()<<endl;
    st.pop();
    cout<<st.peek()<<endl;

    st.pop();
    cout<<st.peek()<<endl;
    st.pop();
    cout<<st.peek()<<endl;


    if(st.isempty()){
        cout<<"stack is empty"<<endl;

    }

    else{
        cout<<"stack is non empty"<<endl;
        
    }






    return 0;

}
