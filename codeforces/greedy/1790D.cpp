#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        map<int,int>mp;
        for(int i = 0;i<n;i++){
            cin>>arr[i];
            mp[arr[i]]++;
        }
        int ans = 0;
        int prev = 0;
        for(auto it:mp){
            int size = it.first;
            int freq = it.second;
            if(size==prev+1){
                if(freq>mp[prev]){
                    ans+=freq-mp[prev];
                }
            }
            else{
                ans+=freq;
            }
            prev = size;
        }
        cout<<ans<<endl;
    }
}