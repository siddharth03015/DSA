#include<iostream>
using namespace std;
class A{

    public:
    int a;

    public:
    void fun1(){
        cout <<" Inside function"<<endl;

    }

};

class B : public A {
    public:
    void fun2(){
        cout <<" ourtside function"<<endl;
    }

};
class C :public A
{
    public :
    void fun3(){
        cout<<"Inside function"<<endl;

    }
};



int main(){

    A obj1;
    obj1.fun1();
    B obj2;
    obj2.fun1();
    obj2.fun2();

    C obj3;
    obj3.fun1();
   // obj3.fun2();
    obj3.fun3();
    

    

    




    return 0;

}