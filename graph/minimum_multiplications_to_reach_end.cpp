#include<bits/stdc++.h>
using namespace std;
// Given start, end, and an array arr of n numbers. At each step, the start is multiplied by any number in the array and then a mod operation with 100000 is done to get the new start.
// Find the minimum steps in which the end can be achieved starting from the start. If it is not possible to reach the end, then return -1.
// Example 1
// Input: arr = [2, 5, 7], start = 3, end = 30
// Output: 2
// Explanation: 
// Step 1: 3*2 = 6 % 100000 = 6 
// Step 2: 6*5 = 30 % 100000 = 30
// Therefore, in minimum 2 multiplications, we reach the end number which is treated as a destination node of a graph here.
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