#include <iostream>
using namespace std;

class Nstack {
    int *arr;
    int *top;
    int *next;
    int n, s;
    int freespot;

public:
    Nstack(int N, int S) {
        n = N;
        s = S;

        arr = new int[s];
        top = new int[n];
        next = new int[s];

        // Initialize all stacks as empty
        for (int i = 0; i < n; i++) {
            top[i] = -1;
        }

        // Initialize all spaces as free and link them
        for (int i = 0; i < s - 1; i++) {
            next[i] = i + 1;
        }
        next[s - 1] = -1;

        // Initialize the first free index
        freespot = 0;
    }

    bool push(int x, int m) {
        // Check overflow
        if (freespot == -1) {
            cout << "Stack Overflow\n";
            return false;
        }

        // Find index
        int index = freespot;

        // Update free spot
        freespot = next[index];

        // Insert element
        arr[index] = x;

        // Link new element to previous top
        next[index] = top[m - 1];

        // Update top
        top[m - 1] = index;

        return true;
    }

    int pop(int m) {
        // Check underflow
        if (top[m - 1] == -1) {
            cout << "Stack Underflow\n";
            return -1;
        }

        int index = top[m - 1];

        // Update top to next element
        top[m - 1] = next[index];

        // Add this index to free list
        next[index] = freespot;
        freespot = index;

        return arr[index];
    }
};

// Example usage
int main() {
    Nstack st(3, 10); // 3 stacks in an array of size 10

    st.push(10, 1);
    st.push(20, 1);
    st.push(30, 2);

    cout << st.pop(1) << endl; // 20
    cout << st.pop(2) << endl; // 30
    cout << st.pop(3) << endl; // Underflow

    return 0;
}
