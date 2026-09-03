#include<bits/stdc++.h>
using namespace std;
int main(){
    int start = 3, end = 30;
    int mod = 10000;
    vector<int>dist(10000,1e9);
    vector<int>arr = {2,5,7};
    queue<pair<int,int>>pq;
    pq.push({0,start});
    dist[start] = 0;
    while(!pq.empty()){ // the priority queue is not required at all as the distance is going to be increase by one 1
        int node = pq.front().second;
        int dis = pq.front().first;
        pq.pop();
        if(node==end){
            cout<<dis;
            return 0;
        }
        for(int i =0;i<arr.size();i++){
            int nextnode  = (node*arr[i])%mod;
            if(dis+1<dist[nextnode]){
                dist[nextnode] = dis+1;
                pq.push({dis+1,nextnode});
            }
        }
    }
}