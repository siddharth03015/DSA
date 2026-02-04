//Leetcode Problems - Given an integer array nums of unique elements, return all
//possible subsets (the power set) the solution set must not contain duplicate subsets. Return the olution in any order



#include<iostream>
#include<vector>
using namespace std;

// Recursive function to generate subsets
void solve(vector<int> nums, vector<int> output, int index, vector<vector<int>> &ans) {
    // base case
    if (index >= nums.size()) {
        ans.push_back(output);
        return;
    }

    // exclude the current element
    solve(nums, output, index + 1, ans);

    // include the current element
    output.push_back(nums[index]);
    solve(nums, output, index + 1, ans);
}

// subsets function definition (outside main)
vector<vector<int>> subsets(vector<int> &nums) {
    vector<vector<int>> ans;
    vector<int> output;
    int index = 0;

    solve(nums, output, index, ans);
    return ans;
}

int main() {
    vector<int> nums = {1, 2, 3};  // Example input
    vector<vector<int>> result = subsets(nums);

    // Print the result
    cout << "All subsets:\n";
    for (auto subset : result) {
        cout << "[ ";
        for (int num : subset) {
            cout << num << " ";
        }
        cout << "]\n";
    }

    return 0;
}
