#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> generatePowerSet(vector<int>& nums) {
    vector<vector<int>> powerSet = {{}}; // Start with an empty set
    
    for (int num : nums) {
        int n = powerSet.size();
        for (int i = 0; i < n; ++i) {
            vector<int> subset = powerSet[i];
            subset.push_back(num); // Include the current number in the subset
            powerSet.push_back(subset); // Add the new subset to the power set
        }
    }
    return powerSet;
}

int main() {
    vector<int> nums = {1, 2, 3, 4};
    vector<vector<int>> ans = generatePowerSet(nums);
    
    for (auto subset : ans) {
        for (int num : subset) {
            cout << num << " ";
        }
        cout << endl;
    }
    
    return 0;
}
