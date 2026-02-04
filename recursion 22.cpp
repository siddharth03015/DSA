#include<iostream>
#include<vector>
using namespace std;

// Check if a cell is valid to move into
bool isSafe(int x, int y, int n, vector<vector<int>> &visited, vector<vector<int>> &m) {
    if ((x >= 0 && x < n) && (y >= 0 && y < n) && visited[x][y] == 0 && m[x][y] == 1) {
        return true;
    }
    return false;
}

// Recursive function to find all paths
void solve(vector<vector<int>> &m, int n, vector<string> &ans, int x, int y,
           vector<vector<int>> &visited, string path) {

    // Base case: reached destination
    if (x == n - 1 && y == n - 1) {
        ans.push_back(path);
        return;
    }

    // Mark current cell as visited
    visited[x][y] = 1;

    // Down
    if (isSafe(x + 1, y, n, visited, m)) {
        solve(m, n, ans, x + 1, y, visited, path + 'D');
    }

    // Left
    if (isSafe(x, y - 1, n, visited, m)) {
        solve(m, n, ans, x, y - 1, visited, path + 'L');
    }

    // Right
    if (isSafe(x, y + 1, n, visited, m)) {
        solve(m, n, ans, x, y + 1, visited, path + 'R');
    }

    // Up
    if (isSafe(x - 1, y, n, visited, m)) {
        solve(m, n, ans, x - 1, y, visited, path + 'U');
    }

    // Backtrack
    visited[x][y] = 0;
}

// Main function to be called
vector<string> findPath(vector<vector<int>> &m, int n) {
    vector<string> ans;
    if (m[0][0] == 0) return ans;

    vector<vector<int>> visited(n, vector<int>(n, 0));
    string path = "";
    solve(m, n, ans, 0, 0, visited, path);
    return ans;
}

int main() {
    vector<vector<int>> maze = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 1, 1, 1}
    };
    int n = maze.size();

    vector<string> paths = findPath(maze, n);

    for (string s : paths) {
        cout << s << endl;
    }

    return 0;
}
