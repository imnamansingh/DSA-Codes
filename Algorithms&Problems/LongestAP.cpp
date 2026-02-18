#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int longestSubsequence(vector<int>& arr, int difference) {
        unordered_map<int,int> um;
        um.insert(make_pair(arr[0],1));
        for(int i = 1;i<arr.size();i++){
            auto it = um.find(arr[i]-difference);
            if(it==um.end()){
                um.insert(make_pair(arr[i],1));
            }else{
                int temp = um[arr[i]-difference];
                um.erase(arr[i]-difference);
                auto itt = um.find(arr[i]);
                if(itt==um.end()){
                    um.insert(make_pair(arr[i],temp+1));
                }else{
                    int tempu = um[arr[i]];
                    um.erase(arr[i]);
                    int tempp = max(tempu,temp+1);
                    um.insert(make_pair(arr[i],tempp));
                }
                
            }
        }
        int ans = 0;
        for(auto it:um){
            ans = max(ans,it.second);
        }
        return ans;
    }

int main(){
    vector<int> v = {1,5,7,8,5,3,4,2,1};
    cout<<longestSubsequence(v,-2);

}