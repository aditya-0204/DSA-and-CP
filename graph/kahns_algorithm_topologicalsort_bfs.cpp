#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n);
    for(int i= 0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
    }
    queue<int>q;
    vector<int>indegree(n);
    for(int i= 0;i<n;i++){
        for(int j = 0;j<adj[i].size();j++){
            indegree[adj[i][j]]++;
        }
    }
    for(int i =0;i<indegree.size();i++){
        if(indegree[i]==0){
            q.push(i);
        }
    }
    vector<int>topo;
    while(!q.empty()){
        int node = q.front();
        q.pop();
        topo.push_back(node);
        for(int i = 0;i<adj[node].size();i++){
            indegree[adj[node][i]]--;
            if(indegree[adj[node][i]]==0){
                q.push(adj[node][i]);
            }
        }
    }
    if(topo.size()!=n){
        cout<<"cycle detected"<<endl;
    }
    for(int i=0;i<topo.size();i++){
        cout<<topo[i]<<" ";
    }

}
