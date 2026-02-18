#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int spanningTree(int V, vector<vector<int>> adj[])
    {
        // code here
        vector<int> key(V,INT_MAX);
        vector<int> mst(V,0);
        vector<int> parent(V,-1);
        key[0]=0;
        int count = V;
        while(count){
            int minn = INT_MAX;
            int index= -1;
            for(int i = 0;i<V;i++){
                if(key[i]<minn&&mst[i]==0){
                    minn = key[i];
                    index = i;
                }
            }
            mst[index]=1;
            count--;
            for(auto itt:adj[index]){
                if(minn+itt[1]<key[itt[0]]){
                    key[itt[0]]=minn+itt[1];
                    parent[itt[0]]=index;
                }
            }
            // for(int i = 0;i<V;i++){
            //     cout<<key[i]<<" "<<mst[i]<<" "<<parent[i]<<"       ";
            // }
            // cout<<endl;
            
            
        }
        int countt = 0;
        for(int i = 1;i<V;i++){
            for(auto itt:adj[i]){
                if(itt[0]==parent[i]){
                    countt+=itt[1];
                    break;
                }
            }
        }
        return countt;
        
    }

int main(){
    vector<vector<int>> adj[5] = {{{1,2},{3,6}},{{0,2},{2,3},{3,6},{4,5}},{{1,3},{4,7}},{{0,6},{1,8}},{{1,5},{2,7}}};
    cout<<spanningTree(5,adj);
    
    return 0;
}