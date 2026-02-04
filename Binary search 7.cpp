#include <iostream>
using namespace std;

long long int mysqrtInteger(int n) {
    int s = 0;
    int e = n;
    long long int ans = -1;
    
    while (s <= e) {
        long long int mid = s + (e - s) / 2;
        long long int square = mid * mid;
        
        if (square == n) {
            return mid;
        }
        if (square < n) {
            ans = mid;
            s = mid + 1;
        } else {
            e = mid - 1;
        }
    }
    return ans;
}

double moreprecision(int n, int precision, int tempSol) {
    double factor = 1;
    double ans = tempSol;

    for (int i = 1; i <= precision; i++) { // Fix: Loop should run 'precision' times
        factor = factor / 10;
        for (double j = ans; j * j < n; j = j + factor) { // Fix: 'j' should be double
            ans = j;
        }
    }
    return ans;
}

int main() {
    int n;
    cout << "Enter an integer number: ";
    cin >> n;

    int tempSol = mysqrtInteger(n);
    cout << "The answer is " << moreprecision(n, 3, tempSol) << endl;
}
