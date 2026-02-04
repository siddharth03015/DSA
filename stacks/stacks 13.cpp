#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

const int MAX = 1000;

// Finds the index of the next smaller element
vector<int> nextsmallerelement(int* arr, int n) {
    stack<int> s;
    s.push(-1);
    vector<int> ans(n);

    for (int i = n - 1; i >= 0; i--) {
        int curr = arr[i];
        while (s.top() != -1 && arr[s.top()] >= curr) {
            s.pop();
        }
        ans[i] = s.top();
        s.push(i);
    }
    return ans;
}

// Finds the index of the previous smaller element
vector<int> prevsmallerelement(int* arr, int n) {
    stack<int> s;
    s.push(-1);
    vector<int> ans(n);

    for (int i = 0; i < n; i++) {
        int curr = arr[i];
        while (s.top() != -1 && arr[s.top()] >= curr) {
            s.pop();
        }
        ans[i] = s.top();
        s.push(i);
    }
    return ans;
}

// Calculates largest rectangle in histogram
int largestrectangle(int* heights, int n) {
    vector<int> next = nextsmallerelement(heights, n);
    vector<int> prev = prevsmallerelement(heights, n);

    int area = 0;
    for (int i = 0; i < n; i++) {
        int l = heights[i];
        if (next[i] == -1) next[i] = n;  // extend to end
        int b = next[i] - prev[i] - 1;
        int newarea = l * b;
        area = max(area, newarea);
    }
    return area;
}

// Maximum rectangle of 1s in binary matrix
int maxarea(int M[MAX][MAX], int n, int m) {
    int area = largestrectangle(M[0], m);

    for (int i = 1; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (M[i][j] != 0)
                M[i][j] += M[i - 1][j];
            else
                M[i][j] = 0;
        }
        area = max(area, largestrectangle(M[i], m));
    }
    return area;
}

int main() {
    int n = 4, m = 4;
    int M[MAX][MAX] = {
        {0, 1, 1, 0},
        {1, 1, 1, 1},
        {1, 1, 1, 1},
        {1, 1, 0, 0}
    };

    cout << "The maximum area is: " << maxarea(M, n, m) <<endl;

}