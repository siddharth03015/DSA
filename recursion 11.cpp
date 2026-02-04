#include<iostream>
using namespace std;

bool binarysearch(int *arr, int start, int end, int k) {
    // base case: element not found
    if (start > end) {
        return false;
    }

    int mid = start + (end - start) / 2;

    // element found
    if (arr[mid] == k) {
        return true;
    }

    // search in the right half
    if (arr[mid] < k) {
        return binarysearch(arr, mid + 1, end, k);
    } else {
        // search in the left half
        return binarysearch(arr, start, mid - 1, k);
    }
}

int main() {
    int arr[6] = {2, 4, 6, 8, 10, 12};
    int size = 6;
    int key = 10;

    if (binarysearch(arr, 0, size - 1, key)) {
        cout << "Element is present." << endl;
    } else {
        cout << "Element is not present." << endl;
    }

    return 0;
}
