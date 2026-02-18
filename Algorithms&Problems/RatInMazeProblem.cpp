#include <bits/stdc++.h>
#include<iostream>
using namespace std;
void find(vector < vector < int >> & arr,string ans,vector<string> &answer,vector<vector<int>> back,int i,int j,int n){
    
    if(arr[i][j]==0){
        return;
    }
    vector<int> v = {i,j};
    int l = back.size();
    for(int j = 0;j<l;j++){
        if(back[j]==v){
            return;
        }
    }
    if(i==(n-1)&&j==(n-1)){
        answer.push_back(ans);

        return;
    }
    back.push_back(v);

    if((i+1)<(n)){    
        find(arr,ans+'D',answer,back,i+1,j,n);
    }
    if((i-1)>=0){
        find(arr,ans+'U',answer,back,i-1,j,n);    
    }
    if((j+1)<(n)){
        find(arr,ans+'R',answer,back,i,j+1,n);    
    }
    if((j-1)>=0){
        find(arr,ans+'L',answer,back,i,j-1,n);    
    }
    return;


} 
vector < string > searchMaze(vector < vector < int >> & arr, int n) {
    vector<string> answer;
    if(arr[0][0]==0){
        return answer;
    }
    string ans;
    
    vector<vector<int>> back;
    find(arr,ans,answer,back,0,0,n);
    sort(answer.begin(),answer.end());
    return answer;

    // Write your code here.

}
