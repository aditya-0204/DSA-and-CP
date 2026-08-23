#include<bits/stdc++.h>
using namespace std;
bool dfs(int start,vector<bool>&visited,vector<vector<int>>&adj,stack<int>&st){
    visited[start] =true;
    for(int neigh:adj[start]){
        if(!visited[neigh]){
            dfs(neigh,visited,adj,st);
        }
    }
    st.push(start);
    return false;
}
int main(){
    vector<string>dict = {"baa","abcd","abca","cab","cad"};
    int k = 4;
    vector<vector<int>>adj(k);
    for(int i = 0;i<dict.size()-1;i++){
        string s1 = dict[i];
        string s2 = dict[i+1];
        int len = min(s1.size(),s2.size());
        for(int i = 0;i<len;i++){
            if(s1[i]!=s2[i]){
                adj[s1[i]-'a'].push_back(s2[i]-'a');
                break;
            }
        }
    }
    stack<int>st;
    vector<bool>visited(k,false);
    for(int i = 0;i<k;i++){
        if(!visited[i]){
            dfs(i,visited,adj,st);
        }
    }
    string ans = "";
    while(!st.empty()){
        char ch = char(st.top()+'a');
        ans.push_back(ch);
        st.pop();
    }
    cout<<ans<<endl;


}