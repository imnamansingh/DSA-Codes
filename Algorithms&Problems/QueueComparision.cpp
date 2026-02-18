#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int dx[4] = {0,0,1,-1};
    int dy[4] = {1,-1,0,0};
    void help(vector<vector<char> > &mat, string& target,int i,int j,int& count,vector<vector<int>> track,int limit){
        if(limit==target.length()+1){
            
             count++;
             return;
        }
        if((i>=mat.size())||(j>=mat[0].size())||(i<0)||(j<0)||track[i][j]||(mat[i][j]!=target[limit])) return;
        track[i][j] = 1;
        for(int ii = 0;ii<4;ii++){
            help(mat,target,i+dx[ii],j+dy[ii],count,track,limit+1);
        }
        track[i][j]=0;
        return;
        
    }
    int findOccurrence(vector<vector<char> > &mat, string target){
        int count = 0;
        vector<vector<int>> track(mat.size(),vector<int>(mat[0].size(),0));
        for(int i = 0;i<mat.size();i++){
            for(int j = 0;j<mat[0].size();j++){
                if(mat[i][j]==target[0]){
                    help(mat,target,i,j,count,track,0);
                }
            }
        }
        return count;
    }


int main(){
    vector<vector<char>> grid = {{'a','b','d'},{'e','c','e'},{'f','e','i'}};
    string word = "abcei";
    cout<<findOccurrence(grid,word);
    
    return 0;
}