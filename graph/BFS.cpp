#include<bits/stdc++.h>
using namespace std;
void bfs(int start, vector<vector<int>>&adj){
    queue<int>q;
    vector<bool>visited(adj.size(),false);
    q.push(start);
    visited[start] = true;
    while(!q.empty()){
        int node = q.front();
        q.pop();
        cout<<node<<" ";
        for(int neighbours :adj[node]){
            if(!visited[neighbours]){
                visited[neighbours] = true;
                q.push(neighbours);
            }
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n);
    for(int i =0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    bfs(1,adj);
}