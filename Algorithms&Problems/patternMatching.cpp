#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool help(string s, string p){
        vector<int> curr(p.length()+1,0);
        vector<int> priv(p.length()+1,0);
        for(int i = p.length();i>=0;i--){
            if(i==p.length()){
                priv[i] = 1;
                continue;
            }
            if(p[i]=='*'&&priv[i+1]==1){
                priv[i] = 1;
            }
            else{
                break;
            }
        }
        for(int i = s.length()-1;i>=0;i--){
            for(int j = p.length()-1;j>=0;j--){
                if(s[i]==p[j]){
                    if(priv[j+1]){
                        curr[j] = 1;
                    }
                }else{
                    if(p[j] == '?'){
                        if(priv[j+1]){
                            curr[j] = 1;
                        }
                    }
                    else if(p[j] == '*'){
                        if(curr[j+1]||priv[j]||priv[j+1]){
                            curr[j] = 1;
                        }
                    }
                }
            }
            priv = curr;
        }
        return priv[0];
    }
    bool help2(string s,string pattern){
        vector<vector<int>> dp(s.length()+1,vector<int>(pattern.length()+1,-1));
        bool ans = help(s,pattern);
        return ans;
    }

int main(){
    cout<<help2("aa","a");

    
    return 0;
}