#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> powerset(vector<int> &nums){
    if(nums.size()==0){
        vector<vector<int>> num = {{}};
        return num;
    }
    int numm = (nums.size())-1;
    int nummm = nums[numm];
    nums.pop_back();
    vector<vector<int>> nummmm = powerset(nums);
    nums.push_back(nummm);
    int n = nummmm.size();
    for(int j = 0;j<n;j++){
        vector<int> subset = nummmm[j];
        subset.push_back(nummm);
        nummmm.push_back(subset);

    }
    return nummmm;




}

int main(){
    vector<int> nums = {1,2,3,4,5};
    vector<vector<int>> v = powerset(nums);
    for (auto subset : v) {
        for (int num : subset) {
            cout << num << " ";
        }
        cout << endl;
    }
    
    return 0;
}