#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    vector<int>rank,parent;
    public: 
    Disjoint(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i = 1;i<=n;i++){
            parent[i] = i;
        }
    }
    int find_parent(int node){
        if(node==parent[node]){
            return node;
        }
        return parent[node] = find_parent(parent[node]);
    }
    void unionbyRank(int u,int v){
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);
        if(ulp_u ==ulp_v) return;
        if(rank[ulp_u]<rank[ulp_v]){
            parent[ulp_u] = ulp_v;
        }
        else if(rank[ulp_v]<rank[ulp_u]){
            parent[ulp_v] = ulp_u;
        }
        else{
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
};
int main(){
    int n,m;
    cin>>n>>m;
    vector<pair<int,pair<int,int>>>adj(n);
    // creating the edges O(m)
    for(int i = 0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj.push_back({w,{v,u}});
        adj.push_back({w,{u,v}});
    }
    // O(m log m)
    sort(adj.begin(),adj.end()); // sorting on the basis of smallest weight
    Disjoint dj(n);
    int sum = 0;
    // O(m * O(4 X alpha))
    for(auto it:adj){
        int weight = it.first;
        int u = it.second.first;
        int v = it.second.second;
        if(dj.find_parent(u)!=dj.find_parent(v)){
            sum+=weight;
            dj.unionbyRank(u,v);
        }
    }
    cout<<sum<<endl;
    return 0;
}