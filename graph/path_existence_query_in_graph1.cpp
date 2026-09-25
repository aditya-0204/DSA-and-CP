#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    vector<int>size,parent;
    public:
    Disjoint(int n){
        size.resize(n,1);
        parent.resize(n);
        for(int i =0;i<n;i++){
            parent[i] = i;
        }
    }
    int find_parent(int node){
        if(parent[node]==node) return node;
        return parent[node] = find_parent(parent[node]);
    }
    void unionbysize(int u,int v){
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);
        if(ulp_u==ulp_v){
            return ;
        }
        if(size[ulp_u]<size[ulp_v]){
            parent[ulp_u] = ulp_v;
            size[ulp_v]+=size[ulp_u];
        }
        else{
            parent[ulp_v] = ulp_u;
            size[ulp_u]+=size[ulp_v];
        }
    }
};
int main(){
    int n = 4;
    Disjoint dj (n);
    vector<int>nums = {2,5,6,8};
    int maxDiff = 2;
    vector<vector<int>>queries = {{0,1},{0,2},{1,3},{2,3}};
    for(int i = 0;i<n-1;i++){
            if(abs(nums[i]-nums[i+1])<=maxDiff){
                dj.unionbysize(i,i+1);
            }
    }
    vector<int>ans;
    for(int i =0;i<queries.size();i++){
        int p_node = queries[i][0];
        int adjnode =queries[i][1];
        if(dj.find_parent(p_node)==dj.find_parent(adjnode)){
            ans.push_back(1);
        }
        else{
            ans.push_back(0);
        }
    }
    for(int i =0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}