#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector <int> dijkstra(int V, vector<vector<int>> adj[], int S)
    {
        // Code here
        vector<int> distance(V,INT_MAX);
        priority_queue<pair<int,int>> pq;
        distance[S]=0;
        pq.push(make_pair(0,S));
        while(!pq.empty()){
            int distancee = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            if(distancee>distance[node]){
                continue;
            }
            for(auto itt:adj[node]){
                if(distancee+itt[1]<distance[itt[0]]){
                    pq.push(make_pair(distancee+itt[1],itt[0]));
                    distance[itt[0]]=distancee+itt[1];
                }
            }
            for(int i = 0;i<4;i++){
                cout<<distance[i]<<" ";
            }
            cout<<endl;
        }
        return distance;
    }

int main(){
    vector<vector<int>> adj[4]={{{1,1},{2,3},{3,6}},{{0,1},{3,2}},{{0,3},{3,4}},{{0,6},{1,2},{2,4}}};
    vector<int> v = dijkstra(4,adj,0);
    for(int i = 0;i<4;i++){
        cout<<v[i]<<" ";
    }

    
    return 0;
}