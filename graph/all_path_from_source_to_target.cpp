#include<bits/stdc++.h>
using namespace std;
void dfs(int start,vector<vector<int>>&graph,vector<vector<int>>&paths,vector<int>&path){
    path.push_back(start);
    if(start==graph.size()-1){
        paths.push_back(path);
        path.pop_back();
        return;
    }
    for(auto it:graph[start]){
        dfs(it,graph,paths,path);

    }
    path.pop_back();
}
int main(){
    vector<vector<int>>graph = {{1,2},{3},{3},{}};
    vector<vector<int>>paths;
    vector<int>path;
    dfs(0,graph,paths,path);
    for(int i = 0;i<paths.size();i++){
        for(int j =0;j<paths[i].size();j++){
            cout<<paths[i][j]<<" ";
        }
        cout<<endl;
    }
}