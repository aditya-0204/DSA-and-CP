#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    public:
    vector<int>parent;
    vector<int>size;
    Disjoint(int n){
        size.resize(n+1,1);
        parent.resize(n+1);
        for(int i= 0;i<n+1;i++){
            parent[i] = i;
        }
    }
    int find_parent(int node){
        if(parent[node]==node) return node;
        return parent[node] = find_parent(parent[node]);
    }
    void unionbysize(int u, int v){
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);
        if(ulp_u==ulp_v) return;
        if(size[ulp_u]<size[ulp_v]){
            parent[ulp_u] = ulp_v;
            size[ulp_v]+=size[ulp_u];
        }
        else{
            parent[ulp_v] = ulp_u;
            size[ulp_u]+=size[ulp_v];
        }
    }
};
int main(){
    vector<vector<int>>grid = {{1,1,0,0},{0,0,1,0},{0,0,1,0},{0,0,0,1}};
    int m = grid.size();
    int n = grid[0].size();
    Disjoint ds(m+n);
    for(int i = 0;i<m;i++){
        for(int j = 0;j<n;j++){
            if(grid[i][j]>0){
                ds.unionbysize(i,m+j);
            }

        }
    }
    int sum = 0;
    for(int i =0;i<grid.size();i++){
        for(int j = 0;j<grid[i].size();j++){
            if(grid[i][j]==1){
                int root = ds.find_parent(i);
                if(ds.size[root]>2){
                    sum++;
                }
            }
        }
    }
    cout<<sum<<endl;
    
}