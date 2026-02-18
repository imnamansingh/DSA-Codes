#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int rec(int nums[], int n,vector<int>& dp,int index){
        if(index>=n){
            return 0;
        }
        if(dp[index]!=INT_MIN){
            return dp[index];
        }
        dp[index] = max(rec(nums,n,dp,index+2),rec(nums,n,dp,index+3))+nums[index];
        return dp[index];
    }
    int FindMaxSum(int nums[], int n)
    {
        // Your code here
        if(n==0) return 0;
        if(n==1){
            return nums[0];
        }
        if(n==2){
            return max(nums[0],nums[1]);
        }
        if(n==3){
            return max(nums[1],nums[0]+nums[2]);
        }
        if(n==4){
            return max(nums[1]+nums[3],max(nums[0]+nums[2],nums[0]+nums[3]));
        }
        vector<int> dp(n,INT_MIN);
        // dp[0]=nums[0];
        // dp[1]=nums[1];
        // dp[2]=nums[0]+nums[2];
        // for(int i = 3;i<n;i++){
        //     dp[i] = max(dp[i-2],dp[i-3])+nums[i];
        // }
        rec(nums,n,dp,0);
        for(int i = 0;i<dp.size();i++){
            cout<<dp[i]<<" ";
        }
        cout<<endl;
        return max(rec(nums,n,dp,0),max(dp[3],dp[4])+nums[1]);
    }

int main(){
    int nums[10] = {4 ,5, 7 ,12, 11 ,12 ,4, 9 ,4, 10};
    cout<<FindMaxSum(nums,10);
    
    return 0;
}