#include<bits/stdc++.h>
using namespace std;
void dfs(vector<vector<int>>&arr,int row,int col,vector<vector<bool>>&visited){
    int n = arr.size();
    int m = arr[0].size();
    visited[row][col] = true;
    vector<int>delrow = {-1,0,1,0};
    vector<int>delcol= {0,1,0,-1};
    for(int i = 0;i<4;i++){
        int nrow = row + delrow[i];
        int ncol = col + delcol[i];
        if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && arr[nrow][ncol]==1 && !visited[nrow][ncol]){
            dfs(arr,nrow,ncol,visited);
        }
    }
}
int main(){
    vector<vector<int>>arr = {{0,0,0,0},{1,0,1,0},{0,1,1,0},{0,0,0,0}};
    int n = arr.size();
    int m = arr[0].size();
    vector<vector<bool>>visited(n,vector<bool>(m,false));
    for(int i = 0;i<n;i++){
        if(arr[i][0]==1 && !visited[i][0]){
            dfs(arr,i,0,visited);
        }
        if(arr[i][m-1]==1 && !visited[i][m-1]){
            dfs(arr,i,m-1,visited);
        }
    }
    for(int j = 0;j<m;j++){
        if(arr[0][j]==1 && !visited[0][j]){
            dfs(arr,0,j,visited);
        }
        if(arr[n-1][j]==1 && !visited[n-1][j]){
            dfs(arr,n-1,j,visited);
        }
    }
    int count = 0;
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(arr[i][j]==1 && !visited[i][j]){
                count++;
            }
        }
    }
    cout<<count<<endl;
}