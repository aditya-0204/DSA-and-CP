#include<bits/stdc++.h>
using namespace std;
void bfs(vector<vector<int>>&arr,queue<pair<int,int>>&q,vector<vector<bool>>&visited){
    int n = arr.size();
    int m = arr[0].size();
    vector<int>delrow = {-1,0,1,0};
    vector<int>delcol= {0,1,0,-1};
    for(int i= 0;i<n;i++){
        if(arr[i][0]==1 && !visited[i][0]){
            q.push({i,0});
            visited[i][0] = true;
        }
        if(arr[i][m-1]==1 && !visited[i][m-1]){
            q.push({i,m-1});
            visited[i][m-1] = true;
        }
    }
    for(int j= 0;j<m;j++){
        if(arr[0][j]==1 && !visited[0][j]){
            q.push({0,j});
            visited[0][j] = true;
        }
        if(arr[n-1][j]==1 && !visited[n-1][j]){
            q.push({n-1,j});
            visited[n-1][j] = true;
        }
    }
    while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second;
        q.pop();
        for(int i = 0;i<4;i++){
            int nrow = row + delrow[i];
            int ncol = col + delcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && arr[nrow][ncol]==1 && !visited[nrow][ncol]){
                q.push({nrow,ncol});
                visited[nrow][ncol] = true;
            }
        }
    }
}
int main(){
    vector<vector<int>>arr = {{0,0,0,0},{1,0,1,0},{0,1,1,0},{0,0,0,0}};
    queue<pair<int,int>>q;
    int n = arr.size();
    int m = arr[0].size();
    vector<vector<bool>>visited(n,vector<bool>(m,false));

    bfs(arr,q,visited);
    int count = 0;
    for(int i = 0;i<n;i++){
        for(int j =0;j<m;j++){
            if(arr[i][j]==1 && !visited[i][j]){
                count++;
            }
        }
    }
    cout<<count<<endl;
}