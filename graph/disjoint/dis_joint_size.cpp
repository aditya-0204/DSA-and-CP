#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    vector<int>size,parent;
    public:
    Disjoint(int n){
        size.resize(n+1,0);
        parent.resize(n+1);
        for(int i=0;i<=n;i++){
            parent[i] = i;
        }
    }

    int findparent(int node){
        if(node==parent[node]){
            return node;
        }
        return parent[node] = findparent(parent[node]);
    }
    void unionBySize(int u,int v){
        int ulp_u = findparent(u);
        int ulp_v = findparent(v);
        if(ulp_u==ulp_v) return;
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
    Disjoint ds(7);
    ds.unionBySize(1,2);
    ds.unionBySize(2,3);
    ds.unionBySize(4,5);
    ds.unionBySize(6,7);
    ds.unionBySize(5,6);
    // checking 3 or 7 
    if(ds.findparent(3)==ds.findparent(7)){
        cout<<"Same\n"<<endl;
    }
    else cout<<"Not same\n"<<endl;
    ds.unionBySize(3,7);
    if(ds.findparent(3)==ds.findparent(7)){
        cout<<"Same\n"<<endl;
    }
    else cout<<"Not same\n"<<endl;
    return 0;
}