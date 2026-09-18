#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    vector<int>rank,parent;
    public:
    Disjoint(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i =0;i<n+1;i++){
            parent[i] = i;
        }
    }
    int find_parent(int node){
        if(parent[node]==node) return node;
        return parent[node] = find_parent(parent[node]);
    }
    void unionbyRank(int u, int v){
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);
        if(ulp_u==ulp_v)return;
        if(rank[ulp_u]<rank[ulp_v]){
            parent[ulp_u] = ulp_v;
        }
        else if(rank[ulp_v]<rank[ulp_u]){
            parent[ulp_v] = ulp_u;
        }
        else{
            parent[ulp_u] = ulp_v;
            rank[ulp_v]++;
        }
    }

};
int main(){
    vector<vector<int>>edges = {{1,2},{1,3},{2,3}};
    int n = edges.size();
    Disjoint dj(edges.size());
    pair<int,int>ans;
    for(int i =0;i<edges.size();i++){
        int node = edges[i][0];
        int adjnode = edges[i][1];
        if(dj.find_parent(node)!=dj.find_parent(adjnode)){
            dj.unionbyRank(node,adjnode);
        }
        else{
            ans = {node,adjnode};
        }
    }
    cout<<ans.first<<" "<<ans.second<<endl;
}
