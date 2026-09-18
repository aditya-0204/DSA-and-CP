#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 5;
    vector<vector<int>>edges = {{0,1},{2,1},{3,1},{1,4},{2,4}};
    vector<bool>mp(n,false);
    for(int i =0;i<edges.size();i++){
        mp[edges[i][1]] = true;
    }
    vector<int>ans;
    for(int i =0;i<n;i++){
        if(!mp[i]){
            ans.push_back(i);
        }
    }
    for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    
}