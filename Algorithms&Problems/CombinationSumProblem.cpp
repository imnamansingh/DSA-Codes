#include<iostream>
#include<bits/stdc++.h>
using namespace std;
    vector<vector<int> > combinationSum(vector<int> &A, int B) {
        // Your code here
        vector<int> dp(B+1,0);
        vector<vector<vector<int>>>* ans = new vector<vector<vector<int>>>(B+1);
        dp[0]=1;
        (*ans)[0]={{}};
        for(int i = 0;i<A.size();i++){
           for(int j = 1;j<=B;j++){
               if(dp[j-i]!=0){
                   for(int k = 0;k<(*ans)[j-i].size();k++){
                       vector<int> v = (*ans)[j-1][k];
                       v.push_back(i);
                       (*ans)[j-1].push_back(v);
                   }
               }
           }
        }
        vector<vector<int>> anss = (*ans)[B];
        delete ans;
        // for(int i = 0;i<anss.size();i++){
        //     sort(anss[i].begin(),anss[i].end);
        // }
        // sort(anss.begin(),anss.end());
        return anss;
    }

int main(){
    vector<int> v = {7,2,6,5};
    vector<vector<int>> ans = combinationSum(v,16);
    for(int i = 0;i<ans.size();i++){
        for(int j = 0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    
    return 0;
}