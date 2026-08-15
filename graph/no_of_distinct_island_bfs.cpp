#include<bits/stdc++.h>
using namespace std;
void bfs(vector<vector<int>>&arr,queue<pair<int,int>>&q,vector<vector<bool>>&visited,set<vector<pair<int,int>>>&st, int row0, int col0){
    int n = arr.size();
    int m = arr[0].size();
    vector<int>delrow = {-1,0,1,0};
    vector<int>delcol = {0,1,0,-1};
    vector<pair<int,int>>vp;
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
                vp.push_back({nrow-row0,ncol-col0});
            }
        }
    }
    st.insert(vp);

}
int main(){
    vector<vector<int>>arr = {{1,1,0,1,1},{1,0,0,0,0},{0,0,0,0,0},{0,0,0,0,1},{0,0,0,0,1},{0,0,0,1,1}};
    int n = arr.size();
    int m = arr[0].size();
    set<vector<pair<int,int>>>st;
    queue<pair<int,int>>q;
    vector<vector<bool>>visited(n,vector<bool>(m,false));
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(arr[i][j]==1 && !visited[i][j]){
                q.push({i,j});
                bfs(arr,q,visited,st,i,j);
            }
        }
    }
    cout<<st.size()<<endl;

}