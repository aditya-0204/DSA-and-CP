#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>>grid = {{0,0,0},{1,1,0},{1,1,0}};
    int n = grid.size();
    int m = grid[0].size();
    pair<int,int>start = {0,0};
    pair<int,int>end = {n-1,m-1};
    queue<pair<int,pair<int,int>>>qp; // the first one is distance and the second is {row, col}
    vector<vector<int>>distance(n,vector<int>(m,1e9));
    qp.push({1,{start.first,start.second}});
    distance[start.first][start.second] = 1;
    if(start.first==end.first && start.second==end.second){
        cout<<1<<endl;
        return 0;
    }
    while(!qp.empty()){
        auto it = qp.front();
        qp.pop();
        int dist = it.first;
        int row = it.second.first;
        int col= it.second.second;
        vector<int>delrow = {-1,-1,0,1,1,1,0,-1};
        vector<int>delcol= {0,1,1,1,0,-1,-1,-1};
        for(int i = 0;i<8;i++){
            int newr = row + delrow[i];
            int newc = col + delcol[i];
            if(newr>=0 && newr<n &&  newc>=0 && newc<m && grid[newr][newc] ==0 && dist + 1<distance[newr][newc]){
                distance[newr][newc] = dist + 1;
                if(end.first==newr && end.second==newc){
                    cout<<dist+1<<endl;
                    return 0;
                }
                qp.push({distance[newr][newc],{newr,newc}});
            }
        }
    }
    cout<<-1<<endl;

}