#include<bits/stdc++.h>
using namespace std;
void dfs(vector<vector<char>>& board,vector<vector<bool>>& visited,int i,int j){
    int m = board.size();
    int n = board[0].size();
    visited[i][j] = true;
    vector<int>delrow = {-1,0,1,0};
    vector<int>delcol = {0,1,0,-1};
    for(int k = 0;k<4;k++){
        int nrow = i+delrow[k];
        int ncol = j+delcol[k];
        if(nrow>=0 && nrow<m && ncol>=0 && ncol<n && board[nrow][ncol]=='O' && !visited[nrow][ncol]){
            dfs(board,visited,nrow,ncol);
        }
    }
}
int main(){
    vector<vector<char>> board = {{'X','X','X','X'},{'X','O','O','X'},{'X','X','O','X'},{'X','O','X','X'}};
    int m = board.size();
    int  n = board[0].size();
    vector<vector<bool>>visited(m,vector<bool>(n,false));
    for(int i  = 0;i<n;i++){
        if(board[i][0]=='O' && !visited[i][0]){
            dfs(board,visited,i,0);
        }
        if(board[i][n-1]=='O' && !visited[i][n-1]){
            dfs(board,visited,i,n-1);
        }
    }
    for(int j = 0;j<m;j++){
        if(board[0][j]=='O' && !visited[0][j]){
            dfs(board,visited,0,j);
        }
        if(board[m-1][j]=='O' && !visited[m-1][j]){
            dfs(board,visited,m-1,j);
        }
    }
    for(int i = 0;i<m;i++){
        for(int j = 0;j<n;j++){
            if(board[i][j]=='O' && !visited[i][j]){
                board[i][j] = 'X';
            }
        }
    }
    for(int i = 0;i<m;i++){
        for(int j = 0;j<n;j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    
}