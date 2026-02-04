#include<iostream>
using namespace std;

class human  {

    public :
    int height;
    int weight;
    int age;


    public:
    int getage()
    {
        return this-> age;

    }
    void setweight(int w){
        this->weight= w;

    }
};


class male : public human  {   //inheritence
    public:
    string color;
    
    void sleep(){
        cout<<"Male sleeping"<<endl;

    }

    int getheight(){
        return this -> height;

    }

};

int main(){

    male m1;
    cout<<m1.getheight<<endl;
    // protected can be accessed inside its own class;
    

   /* male object1;
    cout<<object1.age<<endl;
    cout<<object1.weight<<endl;
    cout<<object1.height<<endl;
    cout<<object1.color<<endl;
    object1.setweight(84);
    object1.sleep(); */



    return 0;

}