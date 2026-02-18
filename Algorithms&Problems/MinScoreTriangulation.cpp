#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int help(vector<int>& values,int start,int end,vector<vector<int>>& dp){
        if(end-start==1) return 0;
        if(dp[end-start][start]!=-1){
            return dp[end-start][start];
        }
        int minpos = INT_MAX;
        for(int i = start+1;i<end;i++){
            int temp = (values[start]*values[i]*values[end])+help(values,start,i,dp)+help(values,i,end,dp);
            minpos = min(minpos,temp);
        }
        dp[end-start][start]=minpos;
        return minpos;
    }
    int minScoreTriangulation(vector<int>& values) {
        vector<vector<int>> dp(values.size(),vector<int>(values.size(),-1));
        // for(int i = 2;i<values.size();i++){
        //     int minpos = INT_MAX;
        //     for(int j = 0;j<values.size()-1;j++){
        //         dp[i][j]=(values[j]);
        //     }
        // }
        
        int ans = help(values,0,values.size()-1,dp);
        for(int i = 0;i<dp.size();i++){
            for(int j = 0;j<dp[i].size();j++){
                cout<<dp[i][j]<<" ";
            }
            cout<<endl;
        }
        return ans;
    }

int main(){
    vector<int> v ={3,7,4,5};
    cout<<minScoreTriangulation(v);
    
    return 0;
}