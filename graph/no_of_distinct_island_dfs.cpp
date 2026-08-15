#include<bits/stdc++.h>
using namespace std;
void dfs(vector<vector<int>>&arr, vector<vector<bool>>&visited,int row, int col,vector<pair<int,int>>&vp, int row0, int col0){
    int n = arr.size();
    int m = arr[0].size();
    visited[row][col] = true;
    vp.push_back({row-row0,col-col0});
    vector<int>delrow = {-1,0,1,0};
    vector<int>delcol = {0,1,0,-1};
    for(int i= 0;i<4;i++){
        int nrow = row + delrow[i];
        int ncol = col + delcol[i];
        if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && arr[nrow][ncol]==1 && !visited[nrow][ncol]){
            dfs(arr,visited,nrow,ncol,vp,row0,col0);
        }
    }
  
}
int main(){
    vector<vector<int>>arr = {{1,1,0,1,1},{1,0,0,0,0},{0,0,0,0,0},{0,0,0,0,1},{1,1,0,1,1}};
    int n =  arr.size();
    int m = arr[0].size();
    vector<vector<bool>>visited(n,vector<bool>(m,false));
    set<vector<pair<int,int>>>st;
    for(int i = 0;i<n;i++){
        for(int j= 0;j<m;j++){
            if(arr[i][j]==1 && !visited[i][j]){
                vector<pair<int,int>>vp;
                dfs(arr,visited,i,j,vp,i,j);
                st.insert(vp);
            }
        }
    }
    cout<<st.size();
}