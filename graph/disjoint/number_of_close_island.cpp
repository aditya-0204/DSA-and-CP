#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    vector<int>size,parent;
    public:
    Disjoint(int n){
        size.resize(n,1);
        parent.resize(n);
        for(int i = 0;i<n;i++){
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
        if(ulp_v==ulp_u) return;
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
    vector<vector<int>>grid = {{1,1,1,1,1,1,1},
               {1,0,0,0,0,0,1},
               {1,0,1,1,1,0,1},
               {1,0,1,0,1,0,1},
               {1,0,1,1,1,0,1},
               {1,0,0,0,0,0,1},
               {1,1,1,1,1,1,1}};
    int rows = grid.size();
    int cols = grid[0].size();
    int n = rows*cols;
    Disjoint dj(n);
    vector<int>dr = {-1,0,1,0};
    vector<int>dc = {0,1,0,-1};
    for(int i = 0;i<rows;i++){
        for(int  j = 0;j<cols;j++){
            int node = i*cols + j;
            if(grid[i][j]==0){
                for(int row = 0;row<4;row++){
                    int newr = dr[row] + i;
                    int newc = dc[row] +j;
                    if(newr>=0 && newr<rows && newc>=0 && newc<cols && grid[newr][newc]==0){
                        dj.unionbysize(node,newr*cols+newc);
                    }
                }
            }
        }
    }
    unordered_set<int>uniqueparents;
    for(int i = 0;i<rows;i++){
        for(int j = 0;j<cols;j++){
            if(grid[i][j]==0){
                uniqueparents.insert(dj.find_parent(i*cols+j));
            }
        }
    }
    for(int i = 0;i<rows;i++){
        for(int j = 0;j<cols;j++){
            if(i==0 || j==0 || j==cols-1 || i==rows-1){
                if(grid[i][j]==0){
                    if(uniqueparents.find(dj.find_parent(i*cols+j))!=uniqueparents.end()){
                        uniqueparents.erase(dj.find_parent(i*cols+j));
                    }
                }
            }
        }
    }
    cout<<uniqueparents.size()<<endl;
}