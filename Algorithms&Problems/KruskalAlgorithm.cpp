#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int parentt(int u,vector<int>& rank,vector<int>& parent){
	    if(parent[u]==u){
	        return u;
	    }
	    return parent[u] = parentt(parent[u],rank,parent);
	}
	void unionn(int u,int v,vector<int>& parent,vector<int>& rank){
	    int up = parentt(u,rank,parent);
	    int vp = parentt(v,rank,parent);
	    if(rank[up]>rank[vp]){
            // cout<<"pahla"<<endl;
	        parent[v] = parent[u];
	    }else if(rank[up]<rank[vp]){
            // cout<<"doosra"<<endl;
	        parent[u] = parent[v];
	    }else{
            // cout<<"teesra"<<endl;
	        parent[parent[v]] = parent[u];
	        rank[parent[u]]++;
	    }
	    
	}
    int spanningTree(int V, vector<vector<int>> adj[])
    {
        // code here
        vector<vector<int>> edges;
        for(int i = 0;i<V;i++){
            for(auto it:adj[i]){
                vector<int> v={it[1],i,it[0]};
                vector<int> tf={it[1],it[0],i};
                    if(find(edges.begin(), edges.end(), tf) == edges.end()) {
                        edges.push_back(v);
                    }
            }
        }
        sort(edges.begin(),edges.end());
        vector<int> parent(V);
        vector<int> rank(V,0);
        for(int i = 0;i<V;i++){
            parent[i]=i;
        }
        int count = 0;
        for(int i = 0;i<edges.size();i++){
            int u = edges[i][1];
            int v = edges[i][2];
            int w = edges[i][0];
            int up = parentt(u,rank,parent);
            int vp = parentt(v,rank,parent);
            // cout<<up<<" "<<vp<<endl;
            if(up!=vp){
                count+=w;
                unionn(u,v,parent,rank);
            }
        }
        return count;
        
        
    }

int main(){
    vector<vector<int>> adj[7]={{{1,3}},{{0,3},{3,3},{5,10}},{{4,6},{6,9}},{{1,3},{6,8}},{{2,6},{5,6}},{{1,10},{4,6}},{{2,9},{3,8}}};
    cout<<spanningTree(7,adj);
    return 0;
}