#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr = {3,3,3,3,3,1,3};
    vector<vector<int>>ans;
    map<int,vector<int>>mp;
    for(int i =0;i<arr.size();i++){
        int sz = arr[i];
        mp[sz].push_back(i);
        if(mp[sz].size()==sz){
            ans.push_back(mp[sz]);
            mp[sz].clear();
        }
    }
    for(int i = 0;i<arr.size();i++){
        for(int j = 0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;

    }
    return 0;

}