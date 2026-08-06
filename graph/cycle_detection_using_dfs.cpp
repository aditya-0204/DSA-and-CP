#include<bits/stdc++.h>
using namespace std;
bool cycle(int start,vector<vector<int>>&adj,vector<bool>&visited,int parent){
    visited[start] = true;
    for(auto neigh:adj[start]){
        if(!visited[neigh]){
            if(cycle(neigh,adj,visited,start)){
                return true;
            }
        }
        else if(neigh != parent){
            return true;
        }
    }
    return false;
}
int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n+1);
    for(int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<bool> visited(n, false);
    bool hasCycle = false;
    for(int i = 1; i <= n; i++){
        if(!visited[i]){
            if(cycle(i, adj, visited, -1)){
                hasCycle = true;
                break;
            }
        }
    }
    if(hasCycle){
        cout << "Cycle detected" << endl;
    }
    else{
        cout << "No cycle detected" << endl;
    }
    return 0;
}