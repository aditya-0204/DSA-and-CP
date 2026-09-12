#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    vector<int>rank,parent;
    public:
    Disjoint(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i =0;i<n;i++){
            parent[i] = i;
        }
    }
    int find_parent(int node){
        if(parent[node]==node) return node;
        return parent[node] = find_parent(parent[node]);
    }
    void unionbyRank(int u,int v){
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);
        if(ulp_v==ulp_u)return;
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
    int n = 4;
    vector<vector<int>>connections = {{0,1},{0,2},{1,2}};
    Disjoint ds(n);
    int c = 0;
    for(auto it: connections){
        int u = it[0];
        int v = it[1];
        if(ds.find_parent(u)==ds.find_parent(v)){
            c++;
        }
        else{
            ds.unionbyRank(u,v);
        }
    }
    int ans = 0;
    for(int i =0;i<n;i++){
        if(ds.find_parent(i)==i){
            ans++;
        }
    }
    ans = ans  -1;
    if(c>=ans){
        cout<<ans<<endl;
    }
    else{
        cout<<-1<<endl;
    }


}