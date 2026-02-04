#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter a number n" << endl;
    cin >> n;
    cout << "printing counting from 1 to n" << endl;
    int i = 1;
    for (;;){
        if (i <= n) {
            cout << i << endl;
        }
        else{
            break;
        }
        i++;
    }
}
