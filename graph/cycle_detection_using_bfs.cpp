#include<bits/stdc++.h>
using namespace std;
bool cycle_detection(int start,vector<vector<int>>&adj,vector<bool>&visited,queue<pair<int,int>>&q){
    visited[start] = true;
    q.push({start,-1});
    while(!q.empty()){
        int node = q.front().first;
        int parent = q.front().second;
        q.pop();
        for(auto neigh:adj[node]){
            if(!visited[neigh]){
                visited[neigh] = true;
                q.push({neigh,node});
            }
            else if(neigh != parent){
                return true;
            }
        }
    }
    return false;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n+1);
    for(int i = 0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<bool>visited(n+1,false);
    queue<pair<int,int>>q;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            if(cycle_detection(i,adj,visited,q)){
                cout<<"Cycle detected"<<endl;
                return 0;
            }
        }
    }
    cout<<"No cycle detected"<<endl;

}