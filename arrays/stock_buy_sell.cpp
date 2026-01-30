#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    vector<int> prices = {7,1,5,3,6,4};
    int size = prices.size();
        int min_price = prices[0];
        int max_profit = 0;
        for(int i = 1;i<size;i++){
            int profit = prices[i]-min_price;
            if(profit>max_profit){
                max_profit = profit;
            }
            if(prices[i]<min_price){
                min_price = prices[i];
            }
        }
        cout<<max_profit;
    return 0;
}