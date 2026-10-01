#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>>pairs = {{1,2},{2,3},{3,4}};
    sort(pairs.begin(),pairs.end());
    vector<int>dp(pairs.size(),1);
    for(int i =0;i<pairs.size();i++){
        for(int prev = 0;prev<i;prev++){
            if(pairs[prev][1] < pairs[i][0]){
                dp[i] = max(dp[i],dp[prev]+1);

            }
        }
    }
    cout << *max_element(dp.begin(), dp.end()) << endl;
}