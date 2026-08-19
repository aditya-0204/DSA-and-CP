#include<bits/stdc++.h>
using namespace std;
bool dfs(int start,vector<vector<int>>&adj,vector<bool>&visited,stack<int>&st){
    visited[start] = true;
    for(int neigh:adj[start]){
        if(!visited[neigh]){
            dfs(neigh,adj,visited,st);
            
        }
    }
    st.push(start);
    return false;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n);
    for(int i =0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
    }
    stack<int>st;
    vector<bool>visited(n,false);
    for(int i =0;i<n;i++){
        if(!visited[i]){
            dfs(i,adj,visited,st);
        }

    }
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
}