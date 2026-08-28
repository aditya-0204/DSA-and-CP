#include<bits/stdc++.h>
using namespace std;
//instead of creating the visited array we are creating the distance array
void bfs(int start ,vector<vector<int>>&adj,vector<int>&distance,queue<int>&qp){
    qp.push(start);
    distance[start] = 0;
    while(!qp.empty()){
        int node = qp.front();
        qp.pop();
        for(auto neigh:adj[node]){
            if(distance[node]+1 <distance[neigh]){
                distance[neigh] = distance[node]+1;
                qp.push(neigh);
            }
        }

    }
    for(int i = 0;i<distance.size();i++){
        if(distance[i]==1e9){
            distance[i] = -1;
        }
        cout<<distance[i]<<" ";
    }

}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n);
    vector<int>distance(n,1e9);
    for(int i = 0;i<m;i++){
        int u ,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    queue<int>qp;
    bfs(0,adj,distance,qp);



}