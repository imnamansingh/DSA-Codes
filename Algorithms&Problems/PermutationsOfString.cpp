#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void perm(string str,vector<string> &ans,string answer){
    if(str.length()==0){
        ans.push_back(answer);
        return;
    }
    int l = str.length();
    for(int i = 0;i<l;i++){
        answer.push_back(str[i]);
        char ch = str[i];
        str.erase(i,1);
        perm(str,ans,answer);
        str.insert(i,1,ch);
        answer.pop_back();
    }
    return;
}

int main(){
    string str = "abc";
    vector<string> ans;
    string answer;
    perm(str,ans,answer);
    for(auto it : ans){
        cout<<it<<endl;
    }

    
    return 0;
}