#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int rec(vector<int>& valueInHouse,vector<int>& dp,int index,int end){
    if(index>=end){
        return 0;
    }
    if(dp[index]!=INT_MIN){
        return dp[index];
    }
    dp[index] = max(rec(valueInHouse,dp,index+2,end),rec(valueInHouse,dp,index+3,end))+valueInHouse[index];
    return dp[index];
    
}

long long int houseRobber(vector<int>& valueInHouse)
{
    // Write your code here.
    int len = valueInHouse.size();
    if(len==0){
        return 0;
    }
    if(len==1){
        return valueInHouse[0];
    }
    if(len==2){
        return max(valueInHouse[0],valueInHouse[1]);
    }
    if(len==3){
        return max(valueInHouse[0],max(valueInHouse[2],valueInHouse[1]));
    }
    vector<int> dp1(valueInHouse.size(),INT_MIN);
    rec(valueInHouse,dp1,0,valueInHouse.size()-1);
    vector<int> dp2(valueInHouse.size(),INT_MIN);
    rec(valueInHouse,dp2,1,valueInHouse.size());
    for(int i = 0;i<valueInHouse.size();i++){
        cout<<dp1[i]<<" "<<dp2[i]<<"    ";
    }
    cout<<endl;
    long long int ans = max(dp1[0],dp2[1]);
    return ans;
    
}

int main(){
    vector<int> v = {13 ,24 ,34 ,47 ,56 ,61 ,73 ,84 ,99};
    cout<<houseRobber(v);


    
    return 0;
}