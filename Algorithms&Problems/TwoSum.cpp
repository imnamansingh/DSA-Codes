#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int>& nums, int target) {
      unordered_map<int,int> m;
        vector<int> ans;
      for(int i = 0;i<nums.size();i++){
        if(m.find(nums[i])!=m.end()){
            ans.push_back(m[nums[i]]);
            ans.push_back(i);
        }
        else{
            m[target-nums[i]] = i;
            for( const auto& pair:m){
                cout<<pair.first<<" "<<pair.second;
            }
            cout<<endl;
        }
      }
      return ans;
    }
int main(){
    vector<int> toPass = {-1,-2,-3,-4,-5};

    vector<int> ans = twoSum(toPass,-8);
    cout<<ans[0]<<" "<<ans[1];
    
    
    
return 0;
}