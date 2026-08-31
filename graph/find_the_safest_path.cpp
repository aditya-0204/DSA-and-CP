#include<bits/stdc++.h>
using namespace std;
void bfs(vector<vector<int>>&grid,vector<vector<int>>&distance){
    queue<pair<int,int>>q;
    int n = grid.size();
    int m = grid[0].size();
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(grid[i][j]==1){
                q.push({i,j});
                distance[i][j] = 0;
            }
        }
    }
    vector<int>delrow = {-1,0,1,0};
    vector<int>delcol = {0,1,0,-1};
    while(!q.empty()){
        auto it =q.front();
        int row = it.first;
        int col = it.second;
        q.pop();
        for(int i = 0;i<4;i++){
            int newr = row + delrow[i];
            int newc = col + delcol[i];
            if(newr>=0 && newr<n && newc >=0 && newc<m && distance[newr][newc]==1e9){
                distance[newr][newc] = distance[row][col] +1;
                q.push({newr,newc});
            }
        } 
    }
}
int main(){
    vector<vector<int>> grid = {{0,0,0},{0,1,0},{0,0,0}};
    int n = grid.size();
    int m  = grid[0].size();
    if(grid[0][0]==1 || grid[n-1][m-1]==1){
        cout<<0<<endl;
        return 0;
    }
    vector<vector<int>>distance(n,vector<int>(m,1e9));
    bfs(grid,distance);
    vector<vector<int>>safnessfactor(n,vector<int>(m,-1e9));
    safnessfactor[0][0] = distance[0][0];
    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,less<pair<int,pair<int,int>>>>pq;
    pq.push({safnessfactor[0][0],{0,0}});
    vector<int>delrow = {-1,0,1,0};
    vector<int>delcol = {0,1,0,-1};
    while(!pq.empty()){
        auto it = pq.top();
        int safe = it.first;
        int row = it.second.first;
        int col = it.second.second;
        pq.pop();
        if(row==n-1 && col ==m-1){
            cout<<safe<<endl;
            return 0;
        }
        for(int i = 0;i<4;i++){
            int newr = row + delrow[i];
            int newc = col + delcol[i];
            if(newr>=0 && newr<n && newc>=0 && newc<m){
                int newsafe = min(safe,distance[newr][newc]);
                if(newsafe>safnessfactor[newr][newc]){
                    safnessfactor[newr][newc] = newsafe;
                    pq.push({newsafe,{newr,newc}});
                }
            }
        }
    }
}