#include<iostream>
using namespace std;

class A{
    public :
    void sayhello(){
        cout<<"Hello lovve babbar"<<endl;

    }

     void sayhello(string name){
        cout<<"Hello  babbar"<<endl;
        
    }

};
class B{

    public:
    int a;
    int b;

    public :
    int add(){
        return a+b;
    }
    void operator+(B &obj){
            int value1 =this -> a;
            int value2 =obj.a;


            cout<<"output = "<<value2-value1<<endl;

     }

     void operator() (){
        cout<<"main bracket hu "<<this -> a <<endl;

     }
    
};

int main(){
    B obj1,obj2;
    obj1.a=4;
    obj2.a=7;
    obj1 + obj2;

    obj1();


    return 0;

}