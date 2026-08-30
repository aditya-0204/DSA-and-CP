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
    int start;
    cin>>start;
    int end;
    cin>>end;
    vector<int>distance(n,1e9),parent(n);
    for(int i= 0;i<n;i++){
        parent[i] = i;
    }
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    distance[start] = 0;
    pq.push({0,start});
    while(!pq.empty()){
        auto it = pq.top();
        int node = it.second;
        int dist = it.first;
        pq.pop();
        for(auto it:adj[node]){
            int adjnode = it.first;
            int edge = it.second;
            if(dist+edge < distance[adjnode]){
                distance[adjnode] = dist + edge;
                pq.push({distance[adjnode],adjnode});
                parent[adjnode] = node;
            }
        }
    }
    if(distance[end]==1e9){
        cout<<-1<<endl;
        return 0;
    }
    vector<int>path;
    int node = end;
    while(parent[node]!=node){
        path.push_back(node);
        node = parent[node];
    }
    path.push_back(start);
    reverse(path.begin(),path.end());
    for(int i= 0;i<path.size();i++){
        if(i!=path.size()-1){
            cout<<path[i];
            cout<<" -> ";
        }
        else cout<<path[i]<<endl;
    }
}