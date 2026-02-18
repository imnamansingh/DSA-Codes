#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void dfs(int i,int V,vector<int>& low,vector<int>& disc,vector<int>& visited,int c,int d,bool& flag,int& timer,int parent,vector<int> adj[]){
        visited[i]=1;
        low[i]=disc[i]=timer++;
        for(auto itt:adj[i]){
            if(itt==parent){
                continue;
            }else if(visited[itt]==0){
                dfs(itt,V,low,disc,visited,c,d,flag,timer,i,adj);
                if(flag){
                    return;
                }
                low[i]=min(low[i],low[itt]);
                if(low[itt]>low[i]&&((i==c&&itt==d)||(i==d&&itt==c))){
                    flag = true;
                    cout<<"jaishreeram";
                    return;
                }
                
                
            }else{
                low[i]=min(low[i],disc[itt]);
            }
        }
        
        
    }
    
    int isBridge(int V, vector<int> adj[], int c, int d) 
    {
        // Code here
        bool flag = false;
        vector<int> low(V,-1);
        vector<int> disc(V,-1);
        vector<int> visited(V,0);
        int timer = 0;
        
        for(int i = 0;i<V;i++){
            int parent  = -1;
            if(visited[i]==0){
                dfs(i,V,low,disc,visited,c,d,flag,timer,parent,adj);
                if(flag){
                    return 1;
                }
            }
        }
        return 0;
        
    }

int main(){
    int V = 9;
    vector<int> adj[9]={{3,2},{5,4},{4,8,3,0},{6,0,2},{1,5,2},{4,1},{3,7,8},{6,8},{7,2,6}};
    cout<<isBridge(V,adj,3,6);
    
    return 0;
}