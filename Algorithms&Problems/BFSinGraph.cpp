#include<iostream>
#include<bits/stdc++.h>
using namespace std;
   vector<int> bfsOfGraph(int V, vector<int> adj[]) {
        // Code here
        vector<int> an;
        vector<int> annn;
        // if(V==0){
        //     return annn;
        // }
        queue<int> q;
        vector<int> v(V,0);
        
        q.push(0);
        while(!q.empty()){
            // if(ans.size()==V){
            //     return ans;
            // }
            int temp = q.front();
            q.pop();
            an.push_back(temp);
            v[temp]=1;
            for(int i = 0;i<adj[temp].size();i++){
                if(v[adj[temp][i]]==0){
                    q.push(adj[temp][i]);
                    v[adj[temp][i]]=1;
                    
                }
            }
            
        }
        
    }

int main(){
    int V = 5;
    vector<int> adj[V]={{1,2,3},{},{4},{},{}};
    vector<int> ans = bfsOfGraph(V,adj);
    for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }



    
    return 0;
}