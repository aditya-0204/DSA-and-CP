#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    vector<int>rank,parent;
    public:
    Disjoint(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i=0;i<=n;i++){
            parent[i] = i;
        }
    }

    int findparent(int node){
        if(node==parent[node]){
            return node;
        }
        return parent[node] = findparent(parent[node]);
    }
    void unionByRank(int u,int v){
        int ulp_u = findparent(u);
        int ulp_v = findparent(v);
        if(ulp_u==ulp_v) return;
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
    Disjoint ds(7);
    ds.unionByRank(1,2);
    ds.unionByRank(2,3);
    ds.unionByRank(4,5);
    ds.unionByRank(6,7);
    ds.unionByRank(5,6);
    // checking 3 or 7 
    if(ds.findparent(3)==ds.findparent(7)){
        cout<<"Same\n"<<endl;
    }
    else cout<<"Not same\n"<<endl;
    ds.unionByRank(3,7);
    if(ds.findparent(3)==ds.findparent(7)){
        cout<<"Same\n"<<endl;
    }
    else cout<<"Not same\n"<<endl;
    return 0;
}