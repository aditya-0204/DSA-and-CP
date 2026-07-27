#include<bits/stdc++.h>
using namespace std;
void dfs_traversal(int start,vector<vector<int>>&adj,vector<bool>&visited){
    visited[start] = true;
    cout<<start<<" ";
    for(int neigh :adj[start]){
        if(!visited[neigh]){
            dfs_traversal(neigh,adj,visited);
        }
    }
}
int main(){
    int n ,m;
    cin>>n>>m;
    vector<vector<int>>adj(n+1);
    for(int i = 0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int start;
    cin>>start; 
    vector<bool>visited(adj.size(),false);
    dfs_traversal(start,adj,visited);
    
}