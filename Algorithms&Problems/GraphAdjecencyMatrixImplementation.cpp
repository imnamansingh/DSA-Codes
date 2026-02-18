#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Graph{
    public:
    int n;
    vector<vector<int>>* vec;
    Graph(int num):n(num){
        vec = new vector<vector<int>>(n,vector<int>(n,0));
    }
    void insertEdge(int u,int v,bool dir){
        (*vec)[u][v] = 1;
        if(!dir){
            (*vec)[v][u] = 1;
        }
    }
    void printGraph(){
        for(int i = 0;i<n;i++){
            for(int j = 0;j<n;j++){
                cout<<(*vec)[i][j]<<" ";
                
            }
            cout<<endl;
        }
    }

};

int main(){
    Graph hello(6);
    hello.insertEdge(0,1,0);
    hello.insertEdge(0,3,0);
    hello.insertEdge(2,1,0);
    hello.insertEdge(2,3,0);
    hello.insertEdge(2,5,0);
    hello.insertEdge(2,4,0);
    hello.insertEdge(4,1,0);
    hello.insertEdge(5,4,0);
    hello.printGraph();
    
    return 0;
}