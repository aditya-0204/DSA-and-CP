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
    set<pair<int,int>>st;
    vector<int>distance(n,1e9);
    distance[start] = 0;
    st.insert({distance[start],start});
    while(!st.empty()){
        auto ptr = *(st.begin());
        int node = ptr.second;
        int dist = ptr.first;
        st.erase({dist,node});
        for(auto it:adj[node]){
            int adjnode = it.first;
            int edge = it.second;
            if(edge+dist < distance[adjnode]){
                if(distance[adjnode]!=1e9){
                    st.erase({distance[adjnode],adjnode});
                }
                distance[adjnode]  = edge + dist;
                st.insert({distance[adjnode],adjnode});
            }
        }
    }
    for(int i= 0;i<distance.size();i++){
        cout<<distance[i]<<" ";
    }
}