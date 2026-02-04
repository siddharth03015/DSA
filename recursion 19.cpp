/*
You are given a string "STR " containg lowercase English letters from a to z inclusive. Your task is to find 
all non-empty possible subsequences of "STR"
*/

#include<iostream>
#include<vector>
using namespace std;

// Recursive function to generate all non-empty subsequences
void solve(string str, string output, int index, vector<string> &ans) {
    // base case
    if (index >= str.length()) {
        if (output.length() > 0) {
            ans.push_back(output);
        }
        return;
    }

    // exclude the current character
    solve(str, output, index + 1, ans);

    // include the current character
    output.push_back(str[index]);
    solve(str, output, index + 1, ans);
}

// Wrapper function
vector<string> subsequences(string str) {
    vector<string> ans;
    string output = "";
    int index = 0;
    solve(str, output, index, ans);
    return ans;
}

// Main function
int main() {
    string input = "abc";
    vector<string> result = subsequences(input);

    cout << "All non-empty subsequences:\n";
    for (string s : result) {
        cout << s << endl;
    }

    return 0;
}
