#include<iostream>
#include<vector>
#include<stack>
using namespace std;

bool knows (vector<vector<int >> &m,int a,int b,int n){
    if(m[a][b]==1){
        return true;
    }
    else{
        return false;

    }

}


int celebrity (vector<vector<int >> &m,int n){

    stack <int > s;
    //step 1 :- push all elements in stack
    for(int i=0;i<n;i++){
        s.push(i);

    }

    // step 2 :- 
    while(s.size()>1){
        int a =s.top();
        s.pop();

        int b= s.top();
        s.pop();

        if(knows(m,a,b,n)){
            s.push(b);

        }
        else{
            s.push(a);

        }
    }
    int ans =s.top();


    // step 3:- single element in stack is potential celemrity 
    //so verify it
    bool rowcheck =false;
    int zerocount =0;
    for(int i=0;i<n;i++){
        if(m[ans][i]==0){
            zerocount++;

        }
    }
        // all zeroes 
        if(zerocount ==n){
            rowcheck =true;

        }
        bool colcheck =false;
        int onecount=0;

        for(int i=0;i<n;i++){
            if(m[i][ans]==1){
                onecount++;

            }

        }

        if(onecount==n-1){
            colcheck =true;

        }
        if(rowcheck ==true && colcheck ==true){
            return ans ;

        }
        else{
            return -1;

        }
    


}



int main()
{
    return 0;

}