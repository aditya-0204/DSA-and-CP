#include<bits/stdc++.h>
using namespace std;
int main(){
   string source = "abcd", target = "abce";
   vector<string>original = {"a"}, changed = {"e"};
   vector<int>cost = {1000};
   vector<vector<long long>>adj(26,vector<long long>(26,1e18));
   for(int i =0;i<original.size();i++){
    int u = original[i][0]-'a';
    int v = changed[i][0]-'a';
    int w = cost[i];
    adj[u][v] = min(w,adj[u][v]);
   }
   for(int i =0;i<26;i++){
    adj[i][i] = 0;
   }
   for(int via = 0;via<26;via++){
    for(int j =0;j<26;j++){
        for(int k = 0;k<26;k++){
            
            adj[j][k] = min(adj[j][k],adj[j][via] + adj[via][k]);
        }
    }
   }
   int total = 0;
   for(int i =0;i<source.length();i++){
    int u = source[i]-'a';
    int v = target[i]-'a';
    if(adj[u][v]==1e18){
        cout<<-1<<endl;
        return 0;
    }
    int distance = adj[u][v];
    total +=distance;
   }
   cout<<total<<endl;
}