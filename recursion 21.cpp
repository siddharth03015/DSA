//permutation of a sring
/*
you are given a string "STR 0" consisting of a lowercase English characters.
Your task is to return all permutations of the given string in lexicographically increasing order

*/

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(string str, int index, vector<string> &ans) {
    // Base case
    if (index >= str.length()) {
        ans.push_back(str);
        return;
    }

    for (int j = index; j < str.length(); j++) {
        swap(str[index], str[j]);
        solve(str, index + 1, ans);
        swap(str[index], str[j]);  // backtrack
    }
}

vector<string> getPermutations(string str) {
    vector<string> ans;
    solve(str, 0, ans);
    sort(ans.begin(), ans.end()); // Lexicographically sort the final results
    return ans;
}

int main() {
    string input = "abc"; // Example input
    vector<string> permutations = getPermutations(input);

    cout << "Lexicographically sorted permutations:\n";
    for (string s : permutations) {
        cout << s << endl;
    }

    return 0;
}