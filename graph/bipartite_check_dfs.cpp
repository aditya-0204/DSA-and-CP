#include<bits/stdc++.h>
using namespace std;
bool dfs(vector<vector<int>>&adj,int start,vector<int>&visited_color, int color){
    visited_color[start] = color;
    for(int neigh:adj[start]){
        if(visited_color[neigh]==-1){
            if(dfs(adj,neigh,visited_color,1-color)==false) return false;
        }
        else if(visited_color[neigh]==color){
            return false;
        }
    }
    return true;
}
int main(){
    int n ,m;
    cin>>n>>m;
    vector<vector<int>>adj(n);
    for(int i =0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int>visited_color(n,-1);
    for(int i=0;i<n;i++){
        if(visited_color[i]==-1){
            if(dfs(adj,i,visited_color,0)==false){
                cout<<"Not a bipartite"<<endl;
                return 0;
            }
        }
    }
    cout<<"Bipartite"<<endl;

}