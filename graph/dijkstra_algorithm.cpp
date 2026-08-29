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
    int source;
    cin>>source;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    vector<int>distance(n,1e9);
    distance[source] = 0;
    pq.push({0,source});
    while(!pq.empty()){
        int dist = pq.top().first;
        int node = pq.top().second;
        pq.pop();
        for(auto neigh:adj[node]){
            int weight = neigh.second;
            int adjnode = neigh.first;
            if(dist+weight<distance[adjnode]){
                distance[adjnode] = weight + dist;
                pq.push({distance[adjnode],adjnode});
            }
        }
    }
    for(int i = 0;i<distance.size();i++){
        cout<<distance[i]<<" ";
    }
}