#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    vector<int>rank,parent;
    public:
    Disjoint(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i =0;i<n;i++){
            parent[i] = i;
        }
    }
    int find_parent(int node){
        if(parent[node] == node) return node;
        return parent[node] = find_parent(parent[node]);
    }
    void unionbyRank(int u,int v){
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);
        if(ulp_u ==ulp_v) return;
        if(rank[ulp_u]<rank[ulp_v]){
            parent[ulp_u] =ulp_v;
        }
        else if(rank[ulp_v]<rank[ulp_u]){
            parent[ulp_v] = ulp_u;
        }
        else{
            parent[ulp_u] = ulp_v;
            rank[ulp_v]++;
        }
    }
};
int main(){
    vector<vector<string>>accounts = {{"John","johnsmith@mail.com","john_newyork@mail.com"},{"John","johnsmith@mail.com","john00@mail.com"},{"Mary","mary@mail.com"},{"John","johnnybravo@mail.com"}};
    int n = accounts.size();
    Disjoint dj(n);
    vector<vector<string>>ans(n);
    unordered_map<string,int>mp;
    // putting  the mails and  index into the map for mapping
    for(int i = 0;i<n;i++){
        for(int j =1 ;j<accounts[i].size();j++){
            string mailcontains = accounts[i][j];
            if(mp.find(mailcontains)==mp.end()){
                mp[mailcontains] = i;
            }
            else{
                dj.unionbyRank(i,mp[mailcontains]);
            }
        }
    }
    // creating the merged vector to store the strings and names with empty strings also
    for(auto it:mp){
        string mail = it.first;
        int itr = it.second;
        int parent  = dj.find_parent(itr);
        ans[parent].push_back(mail);
    }
    //  making the final answer by removing the empty strings
    vector<vector<string>>finalanswer;
    for(int i = 0;i<ans.size();i++){
        if(ans[i].size()==0)continue;
        sort(ans[i].begin(),ans[i].end());
        vector<string>temp;
        temp.push_back(accounts[i][0]);
        for(int j = 0;j<ans[i].size();i++){
            temp.push_back(ans[i][j]);
        }
        finalanswer.push_back(temp);
    }


}