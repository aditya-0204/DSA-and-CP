#include<bits/stdc++.h>
using namespace std;
void bfs(int start, vector<vector<int>>&rooms, vector<bool>&visited){
    queue<int>q;
    q.push(start);
    visited[start] =true;
    while(!q.empty()){
        int node = q.front();
        q.pop();
        for(auto it:rooms[node]){
            if(!visited[it]){
                visited[it] = true;
                q.push(it);
            }
        }
    }
}
int main(){
    vector<vector<int>>rooms = {{1,3},{3,0,1},{2},{0}};
    int n = rooms.size();
    vector<bool>visited(n,false);
        bfs(0,rooms,visited);
    for(auto it:visited){
        if(it==false){
            cout<<"False"<<endl;
            return 0;
        }
    }
    cout<<"True"<<endl;
}