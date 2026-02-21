#include<bits/stdc++.h>
using namespace std;
    int maxProfit(int k, vector<int>& prices) {
        vector<vector<vector<int>>>dp(prices.size()+1,vector<vector<int>>(2,vector<int>(k+1,0)));
        for(int ind = prices.size()-1;ind>=0;ind--){
            for(int buy = 0;buy<2;buy++){
                for(int cap = 0;cap<k+1;cap++){
                    if(cap==0) continue;
                    if(buy){
                        dp[ind][buy][cap] = max(-prices[ind]+dp[ind+1][0][cap],0+dp[ind+1][1][cap]);
                    }
                    else{
                        dp[ind][buy][cap] = max(prices[ind]+dp[ind+1][1][cap-1],0+dp[ind+1][0][cap]);
                    }
                }
            }
        }
        return dp[0][1][k];
    }

    int main(){
        vector<int> prices = {3,2,1,5,3,6};
        cout<<maxProfit(3,prices);
    }