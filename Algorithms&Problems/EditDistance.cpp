#include<iostream>
#include<bits/stdc++.h>
using namespace std;
    int help(string& word1, string& word2,int i,int j,vector<vector<int>>& dp){
        if(j==word2.length()){
            return word1.length()-i;
        }
        if(i==word1.length()){
            return word2.length()-j;
        }
        if(dp[i][j]!=-1) return dp[i][j];
        int ans = INT_MAX;
        if(word1[i]!=word2[j]){
            string str1 = word1;
            str1[i] = word2[j];
            ans = min(ans,1+help(str1,word2,i+1,j+1,dp));
            string str2 = word1;
            str2.erase(i,1);
            ans = min(ans,1+help(str2,word2,i,j,dp));
            string str3 = word1;
            str3.insert(i,1,word2[j]);
            ans = min(ans,1+help(str3,word2,i+1,j+1,dp));
            // int ins = 1+help(word1,word2,i,j+1,dp);
            // int del = 1+help(word1,word2,i+1,j,dp);
            // int rep = 1+help(word1,word2,i+1,j+1,dp);
            // ans = min(ins,min(del,rep));
        }else{
            ans = min(ans,help(word1,word2,i+1,j+1,dp));
        }
        dp[i][j] = ans;
        return ans;
    }
    int minDistance(string word1, string word2) {
        vector<vector<int>> dp(word1.length()+1,vector<int>(word2.length()+1,-1));
        return help(word1,word2,0,0,dp);
    }

int main(){
    cout<<minDistance("sea","eat");
    
    return 0;
}