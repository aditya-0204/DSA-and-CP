#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 3;
    vector<vector<int>>edges = {{0,1},{1,2}};
    vector<int>indegree(n,0);
    for(int i  =0;i<edges.size();i++){
        indegree[edges[i][1]]++;
    }
    int val = -1;
    int c= 0;
    for(int i = 0;i<indegree.size();i++){
        if(indegree[i]==0){
            c++;
            val = i;
        }
    }
    if(c==1) cout<<val<<endl;
    else cout<<-1<<endl;
}