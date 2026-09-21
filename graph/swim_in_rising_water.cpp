#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>>grid =  {{0,1,2,3,4},{24,23,22,21,5},{12,13,14,15,16},{11,17,18,19,20},{10,9,8,7,6}};
    int n = grid.size();
    vector<vector<bool>>visited(n,vector<bool>(n,false));
    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> qp; // {max_val,{row,col}};
    qp.push({grid[0][0],{0,0}});
    visited[0][0] = true;
    vector<int>dr = {-1,0,1,0};
    vector<int>dc = {0,1,0,-1};
    while(!qp.empty()){
        auto it = qp.top();
        int max_val = it.first;
        int row = it.second.first;
        int col = it.second.second;
        qp.pop();
        if(row ==n-1 && col==n-1){
            cout<<max_val<<endl;
            return 0;
        }
        for(int i =0;i<4;i++){
            int newr = row + dr[i];
            int newc = col + dc[i];
            if(newr>=0 && newr<n && newc>=0 && newc<n && !visited[newr][newc]){
                visited[newr][newc] = true;
                int new_max_val = max(max_val,grid[newr][newc]);
                qp.push({new_max_val,{newr,newc}});
            }
        }
    }

}