#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n,vector<int>(n,1e9));
    for(int i= 0 ;i<n;i++){
        for(int j = 0;j<n;j++){
            if(i==j){
                adj[i][j] = 0;
            }
        }
    }
    for(int i = 0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u][v] = w;
    }
    for(int via = 0;via<n;via++){
        for(int i  = 0;i<n;i++){
            for(int j  = 0;j<n;j++){
                if(adj[i][j]<0){
                    cout<<"Negative cycle occurs"<<endl;
                    return 0;
                }
                adj[i][j] = min(adj[i][j],adj[i][via]+adj[via][j]);
            }
        }
    }
    for(int i= 0;i<n;i++){
        for(int j = 0;j<n;j++){
            cout<<adj[i][j]<<" ";
        }
        cout<<endl;
    }

}