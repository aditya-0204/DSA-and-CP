#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>> arr = {{0,0,0}, {0,1,0}, {0,0,0}};
    int n= arr.size();
    int m = arr[0].size();
    vector<vector<bool>> visited(n,vector<bool>(m,false));
    vector<vector<int>>distance(n,vector<int>(m,0));
    queue<pair<pair<int,int>,int>>q;
    for(int i =0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(arr[i][j]==1 && !visited[i][j]){
                q.push({{i,j},0});
                visited[i][j] = true;
            }
        }
    }

    vector<int>delrow = {-1,0,1,0};
    vector<int>delcol = {0,1,0,-1};
    while(!q.empty()){
        int row = q.front().first.first;
        int col = q.front().first.second;
        int dist = q.front().second;
        q.pop();
        distance[row][col] = dist;
        for(int i = 0;i<4;i++){
            int nrow  = row + delrow[i];
            int ncol = col + delcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !visited[nrow][ncol]){
                visited[nrow][ncol] = true;
                q.push({{nrow,ncol},dist+1});
            }
        }
    }
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            cout<<distance[i][j]<<" ";
        }
        cout<<endl;
    }
    
}