#include<bits/stdc++.h>
using namespace std;
struct Disjoint{
    vector<int>size,parent;
    public:
    Disjoint(int n){
        size.resize(n,1);
        parent.resize(n);
        for(int i =0;i<n;i++){
            parent[i] = i;
        }
    }
    int find_parent(int  node){
        if(parent[node]==node) return node;
        return parent[node] = find_parent(parent[node]);
    }
    void Unionbysize(int u,int v){
        int ulp_u =  find_parent(u);
        int ulp_v = find_parent(v);
        if(ulp_u==ulp_v){
            return;
        }
        if(size[ulp_u]<size[ulp_v]){
            parent[ulp_u] = ulp_v;
            size[ulp_v]+=size[ulp_u];
        }
        else {
            parent[ulp_v] = ulp_u;
            size[ulp_u]+=size[ulp_v];
        }
    }
};
int main(){
    int n= 6;
    vector<vector<int>>edges = {{0,1},{0,2},{1,2},{3,4}};
    Disjoint dj(n);
    vector<int>ans(n,0);
    for(int i = 0;i<edges.size();i++){
        int node = edges[i][0];
        int adjnode = edges[i][1];
        int u = dj.find_parent(node);
        int v = dj.find_parent(adjnode);
        if(u!=v){
            int totaleges = ans[u] + ans[v] + 1;
            dj.Unionbysize(node,adjnode);
            int  newroot = dj.find_parent(node);
            ans[newroot]= totaleges;

        }
        else{
            ans[u]++;
        }

    }
    int count = 0;
    for(int i =0;i<n;i++){
        if(dj.find_parent(i)==i){
            long long nodes = dj.size[i];
            long long required = nodes*(nodes-1)/2;
            if(ans[i]==required){
                count++;
            }
        }
    }
    cout<<count<<endl;


}