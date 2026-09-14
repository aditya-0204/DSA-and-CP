#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    public:
    vector<int>size,parent;
    Disjoint(int n){
        size.resize(n,1);
        parent.resize(n);
        for(int i= 0;i<n;i++){
            parent[i]  =i;
        }
    }
    int find_parent(int node){
        if(parent[node]==node)return node;
        return parent[node] = find_parent(parent[node]);
    }
    void unionbysize(int u, int v){
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);
        if(ulp_u==ulp_v)return;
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
    vector<vector<int>>grid = {{1,1},{1,0}};
    int n = grid.size();
    Disjoint dj(n*n);
    // here we are fist making the dsu
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n;j++){
            if(grid[i][j]==0) continue;
            vector<int>dr = {-1,0,1,0};
            vector<int>dc = {0,1,0,-1};
            for(int k  = 0;k<4;k++){
                int newr = i + dr[k];
                int newc = j + dc[k];
                if(newr>=0 && newr<n && newc>=0 && newc<n && grid[newr][newc]==1){
                    int nodeno = i*n + j;
                    int adjnodeno = newr*n+newc;
                    dj.unionbysize(nodeno,adjnodeno);
                }
            }
        }
    }
    // here we are checking by putting one 
    int maxi = 0;
    for(int i = 0;i<n;i++){
        for(int j =0;j<n;j++){
            if(grid[i][j]==1) continue;
            vector<int>dr = {-1,0,1,0};
            vector<int>dc = {0,1,0,-1};
            set<int>components;
            for(int k  = 0;k<4;k++){
                int newr = i + dr[k];
                int newc = j + dc[k];
                if(newr>=0 && newr<n && newc>=0 && newc<n && grid[newr][newc]==1){
                    components.insert(dj.find_parent(newr*n+newc));
                }
            }
            int total = 0;
            for(auto it:components){
                total+=dj.size[it];
            }
            maxi = max(maxi,total+1);
        }
    }
    for(int i= 0;i<n*n;i++){
        maxi = max(maxi,dj.size[dj.find_parent(i)]);
    }
    cout<<maxi<<endl;

    return 0;
}