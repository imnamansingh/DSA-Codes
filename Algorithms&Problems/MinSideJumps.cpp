#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int minSideJumps(vector<int>& obstacles) {
       vector<int> priv = {0,0,0};
       vector<int> curr(3,-1);
    //    for(int i = 0;i<obstacles.size();i++){
    //     for(int j = 0;j<3;j++){
    //         cout<<dp[i][j]<<" ";
    //     }
    //     cout<<endl;
    //    }
       for(int i = obstacles.size()-2;i>=0;i--){
        for(int j = 0;j<3;j++){
            if(obstacles[i]==j+1){
                continue;
            }
            if(priv[j]!=-1){
                curr[j]=priv[j];
                continue;
            }
            int temp = INT_MAX;
            for(int k = 0;k<3;k++){
                if(k==j||obstacles[i]==k+1){
                    continue;
                }
                else{
                    temp = min(temp,1+priv[k]);
                }
            }
            curr[j]=temp;
        }
        
        priv = curr;
       }
    //    for(int i = 0;i<dp.size();i++){
        for(int j = 0;j<3;j++){
            cout<<curr[j]<<" "<<priv[j]<<endl;
        }
    //     cout<<endl;
    //    }
       return curr[1];
    }

int main(){
    vector<int> v = {0,1,2,3,0};
    cout<<minSideJumps(v);
    
    return 0;
}