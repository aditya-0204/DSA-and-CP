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
    }
    vector<int>distance(n,1e9);
    distance[0] = 0;
    // relaxation of edges
    for(int i = 0;i<n-1;i++){
        for(int j = 0;j<n;j++){
            for(auto it:adj[j]){
                int node = it.first;
                int weight = it.second;
                if(distance[j] +weight < distance[node] && distance[j]!=1e9){
                    distance[node] = weight + distance[j];
                }
            }

        }
    }
    bool cond = false;
    for(int j = 0;j<n;j++){
        for(auto it:adj[j]){
            int node = it.first;
            int weight = it.second;
            if(distance[j] + weight<distance[node] && distance[j]!=1e9){
                cond = true;
            }
        }
    }
    if(cond) cout<<"CYcle exists"<<endl;
    else cout<<"Cycle does not exists"<<endl;

}