#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>> adj = {{2,1,1},{2,3,1},{3,4,1}};
    int n  = 4, k = 2;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({0,k});
    vector<int>dist(n+1,1e9);
    dist[k] = 0;
    while(!pq.empty()){
        int node = pq.top().second;
        int distk = pq.top().first;
        pq.pop();
        for(auto it:adj){
            int u = it[0];
            int v = it[1];
            int w = it[2];
            if(u==node && distk+w<dist[v]){
                dist[v] = distk+w;
                pq.push({dist[v],v});
            }
        }
    }
    if(dist[n]==1e9){
        cout<<-1;
        return 0;
    }
    for(int i = 1;i<=n;i++){
        cout<<dist[i]<<" ";
    }


}