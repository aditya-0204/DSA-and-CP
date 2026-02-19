#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>prices = {7,1,4,5,2,6};
    int size = prices.size();
        int min_price = prices[0];
        int max_profit = 0;
        for(int i = 1;i<size;i++){
            int profit = prices[i]-min_price;
            max_profit = max(max_profit,profit);
            // if(profit>max_profit){
            //     max_profit = profit;
            // }
            // if(prices[i]<min_price){
            //     min_price = prices[i];
            // }
            min_price = min(min_price,prices[i]);
        }
        cout<<max_profit;
}