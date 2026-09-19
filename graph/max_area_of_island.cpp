#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    public:
    vector<int>size,parent;
    Disjoint(int n){
        size.resize(n+1,0);
        parent.resize(n+1);
        for(int i = 0;i<n;i++){
            parent[i] = i;
        }
    }
    int find_parent(int node){
        if(parent[node]==node) return node;
        return parent[node] = find_parent(parent[node]);
    }
    void unionbyrank(int u, int v){
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);
        if(ulp_u==ulp_v)return;
        if(size[ulp_u]<size[ulp_v]){
            parent[ulp_u] =ulp_v;
            size[ulp_v]+=size[ulp_u];
        }
        else{
            parent[ulp_v] = ulp_u;
            size[ulp_u]+=size[ulp_v];
        }
    }
};
int main(){
    vector<vector<int>>grid = {{0,0,1,0,0,0,0,1,0,0,0,0,0},{0,0,0,0,0,0,0,1,1,1,0,0,0},{0,1,1,0,1,0,0,0,0,0,0,0,0},{0,1,0,0,1,1,0,0,1,0,1,0,0},{0,1,0,0,1,1,0,0,1,1,1,0,0},{0,0,0,0,0,0,0,0,0,0,1,0,0},{0,0,0,0,0,0,0,1,1,1,0,0,0},{0,0,0,0,0,0,0,1,1,0,0,0,0}};
    int n = grid.size();
    int m = grid[0].size();
    Disjoint dj(n*m);
    vector<int>dr = {-1,0,1,0};
    vector<int>dc = {0,1,0,-1};
    for(int i =0;i<n;i++){
        for(int j =0;j<m;j++){
            if(grid[i][j]==1){
                int node = i*m+j;
                dj.size[node] = 1;
            }
        }
    }
    for(int i  = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(grid[i][j]==1){
                int old = i*m + j;
                dj.size[old] = 1;
                for(int k = 0;k<4;k++){
                    int newr = i + dr[k];
                    int newc = j + dc[k];
                    if(newr>=0 && newr<n && newc>=0 && newc<m && grid[newr][newc]==1){
                        int adjnode = newr*m  + newc;
                        dj.unionbyrank(old,adjnode);
                    }
                }
            }
        }
    }
    cout<<*max_element(dj.size.begin(),dj.size.end());
}