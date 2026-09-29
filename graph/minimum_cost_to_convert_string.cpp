#include<bits/stdc++.h>
using namespace std;
int main(){
   string source = "abcd", target = "abce";
   vector<string>original = {"a"}, changed = {"e"};
   vector<int>cost = {1000};
   vector<vector<int>>adj(27,vector<int>(27,1e9));
   for(int i =0;i<original.size();i++){
    int u = original[i][0]-'a';
    int v = changed[i][0]-'a';
    int w = cost[i];
    adj[u][v] = w;
   }
   for(int via = 0;via<27;via++){
    for(int j =0;j<27;j++){
        for(int k = 0;k<27;k++){
            if(j==k){
                adj[j][k] = 0;
                continue;
            }
            adj[j][k] = min(adj[j][k],adj[j][via] + adj[via][k]);
        }
    }
   }
   int total = 0;
   for(int i =0;i<source.length();i++){
    int u = source[i]-'a';
    int v = target[i]-'a';
    int distance = adj[u][v];
    total +=distance;
   }
   if(total==0 && source!=target){
       cout<<total<<endl;
   }
   else{
    cout<<-1<<endl;
   }
}