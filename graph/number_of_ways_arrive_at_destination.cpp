#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>>adj(n);
    for(int i= 0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({0,0});
    vector<int>dist(n,1e9);
    vector<int>ways(n,0);
    dist[0]=0;
    ways[0]=1;
    while(!pq.empty()){
        auto it = pq.top();
        pq.pop();
        int node = it.second;
        int dis = it.first;
        for(auto itr:adj[node]) {
            int adjnode = itr.first;
            int edw = itr.second;
            if(dis+edw<dist[adjnode]){
                dist[adjnode] = dis+edw;
                pq.push({dist[adjnode],adjnode});
                ways[adjnode] = ways[node];
            } 
            else if(dis+edw == dist[adjnode]){
                ways[adjnode] = (ways[adjnode]+ways[node])%1000000007;
            }
        }
    }
    cout<<ways[n-1]<<endl;
}
