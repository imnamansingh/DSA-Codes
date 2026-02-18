#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int help(vector<int> days, vector<int> cost,int index,vector<int>& dp){
    if(index==0){
        int mini = min(cost[0],min(cost[1],cost[2]));
        return mini;
    }
    if(index>0){
        return 0;
    }
    cout<<"minans"<<endl;
    if(dp[index]!=-1){
        return dp[index];
    }
    int minans = INT_MAX;
    minans = min(cost[0]+help(days,cost,index-1,dp),minans);
    int temp = days[index]+1-7;
    int count = 0;
    while(days[index-count]>=temp){
        count++;
        if((index-count)<0){
            break;
        }
    }
    minans = min(cost[1]+help(days,cost,index-count,dp),minans);
    temp = days[index]+1-30;
    count = 0;
    while(days[index-count]>=temp){
        count++;
        if(index-count<0){
            break;
        }
    }
    minans = min(cost[2]+help(days,cost,index-count,dp),minans);
    
    dp[index]= minans;
}
int minimumCoins(int n, vector<int> days, vector<int> cost)
{
    // Write your code here.
    vector<int> dp(n,-1);
    help(days,cost,n-1,dp);
    return dp[n-1];

}

int main(){
    vector<int> days = {2,5};
    vector<int> cost = {1,4,25};
    cout<<minimumCoins(2,days,cost);
    
    return 0;
}