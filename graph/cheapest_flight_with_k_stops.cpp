#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>> flights = {{0,1,100},{1,2,100},{2,0,100},{1,3,600},{2,3,200}};
    int src  = 0,dest = 3,k = 1;
    vector<vector<pair<int,int>>>adj(flights.size());
    for(auto it:flights){
        adj[it[0]].push_back({it[1],it[2]});
    }
    int n = flights.size();
    vector<int>distance(n,1e9);
    distance[src] = 0;
    queue<pair<int,pair<int,int>>>qp;
    qp.push({0,{src,0}});
    while(!qp.empty()){
        int stops = qp.front().first;
        int node = qp.front().second.first;
        int cost = qp.front().second.second;
        qp.pop();
        if(stops>k) continue;
        for(auto it:adj[node]){
            int adjnode = it.first;
            int weight =  it.second;
            if(cost+weight<distance[adjnode] && stops<=k){
                distance[adjnode] = cost+weight;
                qp.push({stops+1,{adjnode,cost+weight}});
            }
        }
    }
    if(distance[dest]==1e9) cout<<-1;
    else cout<<distance[dest];

}