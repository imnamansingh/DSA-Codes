#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class compare{
    public:
    bool operator()(vector<int> a,vector<int> b){
        if(a[0]<b[0]&&a[1]<b[1]){
            return 1;
        }else if(a[0]>=b[0]&&a[1]<=b[1]){
            int temp1 = a[0]-b[0];
            int temp2 = b[1]-a[1];
            return temp1<temp2;
        }else if(a[0]<=b[0]&&a[1]>=b[1]){
            int temp1 = a[1]-b[1];
            int temp2 = b[0]-a[0];
            return temp1<temp2;
        }else{
            return 0;
        }
    }
};
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        sort(envelopes.begin(),envelopes.end(),compare());
        for(int i = 0;i<envelopes.size();i++){
            cout<<envelopes[i][0]<<" "<<envelopes[i][1]<<endl;
        }
        int ans = 1;
        vector<int> temp = envelopes[0];
        for(int i = 1;i<envelopes.size();i++){
            if(envelopes[i][0]>temp[0]&&envelopes[i][1]>temp[1]){
                temp = envelopes[i];
                ans++;
            }
        }
        return ans;
        
    }

int main(){
    vector<vector<int>> v = {{15,8},{2,20},{2,14},{4,17},{8,19},{8,9},{5,7},{11,19},{8,11},{13,11},{2,13},{11,19},{8,11},{13,11},{2,13},{11,19},{16,1},{18,13},{14,17},{18,19}};
    cout<<maxEnvelopes(v);
    
    return 0;
}