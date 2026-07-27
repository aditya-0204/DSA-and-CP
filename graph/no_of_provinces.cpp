#include<bits/stdc++.h>
using namespace std;
void dfs(int start,vector<bool>&visited,vector<vector<int>>&adj){
    visited[start] = true;
    for(int neigh:adj[start]){
        if(!visited[neigh]){
            dfs(neigh,visited,adj);
        }
    }
}
int main(){
    vector<vector<int>>arr = {{1,0,0},{0,1,0},{0,0,1}};
    vector<vector<int>>adj(arr.size()+1);
    vector<bool>visited(arr.size()+1,false);
    for(int i = 0;i<arr.size();i++){
        for(int j = 0;j<arr.size();j++){
            if(arr[i][j]==1 && i!=j){
                adj[i+1].push_back(j+1);
                adj[j+1].push_back(i+1);
            }
        }
    }
    int c =0;
    for(int i = 1;i<=arr.size();i++){
        if(!visited[i]){
            c++;
            dfs(i,visited,adj);
        }
    }
    cout<<c<<endl;
}