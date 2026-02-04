#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"1.fever"<<endl<<"2.cough"<<endl<<"3.headache"<<endl<<"4.leg greece"<<endl<<"5.none"<<endl;

    cout<<"Enter a number n"<<endl;
    cin>>n;
    cout<<"diesease is "<<endl;
    if(n==1){
        cout<<"ram is sufferening from fever"<<endl;

    }
    else if(n==2){
        cout<<"ram is sufferening from cough"<<endl;

    }
    else if(n==3){
        cout<<"Lalita is sufferening from headache"<<endl;

    }
    else if(n==4){
        cout<<"Lalita is sufferening from leg greece"<<endl;


    }
    else if(n==5){
        cout<<"lalita is fully fit"<<endl;

    }
    else{
        cout<<"invalid choice"<<endl;

    }



}