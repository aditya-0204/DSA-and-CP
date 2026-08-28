#include<bits/stdc++.h>
using namespace std;
void dfs(int start, vector<vector<pair<int,int>>>&adj,vector<bool>&visited,stack<int>&st){
    visited[start] = true;
    for(auto neigh:adj[start]){
        if(!visited[neigh.first]){
            dfs(neigh.first,adj,visited,st);
        }
    }
    st.push(start);
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>>adj(n);
    for(int i= 0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
    }
    stack<int>st;
    vector<bool>visited(n,false);
    for(int i = 0;i<n;i++){
        if(!visited[i]){
            dfs(i,adj,visited,st);
        }
    }
    int start = 6;
    vector<int>dist(n,INT_MAX);
    dist[6] = 0;
    while(!st.empty()){
        int node = st.top();
        st.pop();
        for(auto it:adj[node]){
            int neigh  = it.first;
            int weight = it.second;
            if(dist[node]+weight<dist[neigh]){
                dist[neigh] = dist[node] + weight; 
            }
        }
    }
    for(int i= 0;i<dist.size();i++){
        cout<<dist[i]<<" ";
    }
}
