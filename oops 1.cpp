#include<iostream>
using namespace std;

class hero{

    //properties
   private:
    int health;
    public:
    
    char level;

    hero(){    //constructor
        cout  <<" constructor called "<<endl;

    }
    //paramaterised constructor
    hero (int health){
        health=health;
    }


    void print() {
        cout<<level<<endl;

    }   
    int getHealth(){
        return health;
    }
    char getLevel(){
        return level;

    }


    void setHealth(int h){
        health = h;

    }
    void setlevel(char ch){
        level= ch;

    }

};

int main(){

    //creation of object
  //  hero ramesh;
  //  cout<<"Ramesh health is "<<ramesh.getHealth()<<endl;
    //cout<<"hi "<<endl;

   hero ramesh; //object created successfully
   //cout<<"Hello"<<endl;
    hero *h = new hero; // dynamically constructor called

   

   



}