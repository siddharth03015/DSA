#include <iostream>
#include <vector>
using namespace std;

void rotatearray(vector<int>& arr, int k) {
    vector<int> temp(arr.size());

    for (int i = 0; i < arr.size(); i++) {
        temp[(i + k) % arr.size()] = arr[i];
    }
    arr = temp;
}

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    vector<int> arr(n); // Use vector instead of raw array

    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k;
    cout << "Enter how many times you want to rotate the array: ";
    cin >> k;

    rotatearray(arr, k); // Correct function call

    cout << "Rotated array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
