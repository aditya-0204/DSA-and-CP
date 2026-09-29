#include<bits/stdc++.h>
using namespace std;
void dfs(int start,vector<vector<int>>&adj,vector<bool>&visited){
    visited[start] = true;
    for(int neigh: adj[start]){
        if(!visited[neigh]){
            dfs(neigh,adj,visited);
        }
    }
}
int main(){
    int numCourses = 3;
    vector<vector<int>>prerequisites = {{1,2},{1,0},{2,0}}, queries = {{1,0},{1,2}};
    vector<vector<int>>adj(numCourses);
    for(int i =0;i<prerequisites.size();i++){
        int parent = prerequisites[i][0];
        int adjnode = prerequisites[i][1];
        adj[parent].push_back(adjnode);
    }
    vector<bool>ans;
    for(int i = 0;i<queries.size();i++){
        vector<bool>visited(numCourses,false);
        int parent = queries[i][0];
        int adjnode =queries[i][1];
        dfs(parent,adj,visited);
        if(visited[adjnode]){
            ans.push_back(true);
        }
        else{
            ans.push_back(false);
        }
    }
    for(int i =0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}