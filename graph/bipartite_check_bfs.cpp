#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n+1);
    for(int i =0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int>visited_color(n,-1);
    queue<int>q;
    q.push(0);
    visited_color[0] = 0;
    while(!q.empty()){
        int node = q.front();
        q.pop();
        for(int neigh:adj[node]){
            if(visited_color[neigh]==-1){
                visited_color[neigh] = 1-visited_color[node];
                q.push(neigh);
            }
            else{
                if(visited_color[neigh]==visited_color[node]){
                    cout<<"Not a bipartite"<<endl;
                    return 0;
                }
            }
        }
    }
    cout<<"graph is bipartite"<<endl;
    
}