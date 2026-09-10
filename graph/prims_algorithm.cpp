#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>>adj(n);
    for(int i = 0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    int start = 0;
    vector<bool>visited(n,false);
    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
    pq.push({0,{0,-1}});
    set<pair<int,int>>mstedges;
    int sum = 0;
    while(!pq.empty()){
        auto it = pq.top();
        int weight = it.first;
        int node = it.second.first;
        int parent = it.second.second;
        pq.pop();
        if(visited[node]) continue;
        visited[node] = true;
        sum+=weight;
        if(parent!=-1){
            mstedges.insert({parent,node});
        }
        for(auto adjnode:adj[node]){
            int neigh = adjnode.first;
            int edge = adjnode.second;
            if(!visited[neigh]){
                pq.push({edge,{neigh,node}});

            }
        }
    }
    for(auto it:mstedges){
        cout<<it.first<<" "<<it.second<<endl;
    }
    cout<<sum<<endl;
}