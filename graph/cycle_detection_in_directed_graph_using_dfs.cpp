#include<bits/stdc++.h>
using namespace std;
bool dfs(int start,vector<vector<int>>&adj,vector<bool>&visited,vector<bool>&path_visited){
    visited[start] = true;
    path_visited[start] = true;
    for(int neigh:adj[start]){
        if(!visited[neigh]){
            if(dfs(neigh,adj,visited,path_visited)){
                return true;
            }
        }
        else if(path_visited[neigh]){
            return true;
        }
    }
    path_visited[start] = false;
    return false;
}
int main(){ 
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n);
    for(int i= 0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
    }
    vector<bool>visited(n,false);
    vector<bool>path_visted(n,false);
    for(int i=0;i<n;i++){
        if(!visited[i]){
            if(dfs(i,adj,visited,path_visted)){
                cout<<"cycle detection"<<endl;
                return 0;
            }
        }
    }
    cout<<"Cylcle not found"<<endl;
}