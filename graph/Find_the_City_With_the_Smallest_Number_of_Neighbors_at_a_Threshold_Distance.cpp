#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 4;
    vector<vector<int>>edges = {{0,1,3},{1,2,1},{1,3,4},{2,3,1}};
    int distanceThreshold = 4;
    vector<vector<int>>dist(n,vector<int>(n,1e9));
    for(int i =0;i<n;i++){
        int u = edges[i][0];
        int v = edges[i][1];
        int w = edges[i][2];
        dist[u][v] =w;
        dist[v][u] =w;
    }
    for(int way = 0;way<n;way++){
        for(int i =0;i<n;i++){
            for(int j = 0;j<n;j++){
                dist[i][j] = min(dist[i][j],dist[i][way]+dist[way][j]);
            }
        }
    }
    int max_cities = n+1;
    int city = -1;
    for(int i= 0;i<n;i++){
        int count = 0;
        for(int j= 0;j<n;j++){
            if(dist[i][j]<=distanceThreshold){
                count++;
            }
        }
        if(count<=max_cities){
            max_cities = count;
            city = i;
        }
    }
    cout<<city<<endl;
}