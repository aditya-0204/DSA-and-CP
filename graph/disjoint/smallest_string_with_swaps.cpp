#include<bits/stdc++.h>
using namespace std;
class  Disjoint{
    public:
    vector<int>size;
    vector<int>parent;
    Disjoint(int n){
        size.resize(n,1);
        parent.resize(n);
        for(int i = 0;i<n;i++){
            parent[i] = i;
        }
    }
    int find_parent(int  node){
        if(parent[node]==node) return node;
        return parent[node] = find_parent(parent[node]);
    }
    void unionbysize(int u,int v){
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);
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
    string s = "dcab";
    vector<vector<int>>pairs = {{0,3},{1,2}};
    Disjoint dj(s.size());
    for(auto it:pairs){
        dj.unionbysize(it[0],it[1]);
    }
    map<int,vector<int>>mp;
    for(int i = 0;i<s.size();i++){
        int ulp = dj.find_parent(i);
        mp[ulp].push_back(i);
    }
    for(auto it:mp){
        vector<int>temp = it.second;
        string str = "";
        for(auto it:temp){
            str+=s[it];
        }
        sort(str.begin(),str.end());
        sort(temp.begin(),temp.end());
        for(int i = 0;i<temp.size();i++){
            s[temp[i]] = str[i];
        }
    }
    cout<<s<<endl;
}