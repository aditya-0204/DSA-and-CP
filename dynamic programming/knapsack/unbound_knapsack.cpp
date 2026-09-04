#include<bits/stdc++.h>
using namespace std;
int knapsack(int index, int weight,vector<int>&weights,vector<int>&values){
    if(index==0){
        if(weights[0]<=weight){
            return weight*values[0]/weights[0];
        }
        return 0;
    }
    int not_pick = 0 + knapsack(index-1,weight,weights,values);
    int pick = INT_MIN;
    if(weights[index]<=weight){
        pick = values[index] + knapsack(index,weight-weights[index],weights,values);
    }
    return max(pick, not_pick);
}
int memoization(int index, int weight,vector<int>&weights,vector<int>&values,vector<vector<int>>&memo){
    if(index ==0){
        if(weights[0]<=weight){
            return weight*values[0]/weights[0];
        }
        return 0;
    }
    if(memo[index][weight]!=-1){
        return memo[index][weight];
    }
    int pick = INT_MIN;
    int not_pick = 0 + memoization(index-1,weight,weights,values,memo);
    if(weights[index]<=weight){
        pick = values[index] + memoization(index,weight-weights[index],weights,values,memo);
    }
    return memo[index][weight] = max(pick, not_pick);
}
// tabulation 
int tabulation(int n,int weight, vector<int>&weights,vector<int>&values){
    vector<vector<int>>tabu(n,vector<int>(weight+1,0));
    for(int w = weights[0];w<=weight;w++){
        tabu[0][w] = w*values[0]/weights[0];
    }
    for(int i = 1;i<n;i++){
        for(int w = 0;w<=weight;w++){
            int not_pick = 0 + tabu[i-1][w];
            int pick = INT_MIN;
            if(weights[i]<=w){
                pick = values[i] + tabu[i][w-weights[i]];
            }
            tabu[i][w] = max(pick,not_pick);
        }

    }
    return tabu[n-1][weight];

}

//space optimisation
int space_optimisation(int n,int weight, vector<int>&weights,vector<int>&values){
    vector<int>prev(weight+1,0),curr(weight+1,0);
    for(int w = weights[0];w<=weight;w++){
        prev[w] = w*values[0]/weights[0];
    }
    for(int i = 1;i<n;i++){
        for(int w = 0;w<=weight;w++){
            int not_pick = 0 + prev[w];
            int pick = INT_MIN;
            if(weights[i]<=w){
                pick = values[i] + curr[w-weights[i]];
            }
            curr[w] = max(pick,not_pick);
        }
        prev = curr;
    }
    return curr[weight];

}
// further optimisation

int further_optimisation(int n,int weight, vector<int>&weights,vector<int>&values){
    vector<int>prev(weight+1,0);
    for(int w = weights[0];w<=weight;w++){
        prev[w] = w*values[0]/weights[0];
    }
    for(int i = 1;i<n;i++){
        for(int w = 0;w<=weight;w++){
            int not_pick = 0 + prev[w];
            int pick = INT_MIN;
            if(weights[i]<=w){
                pick = values[i] + prev[w-weights[i]];
            }
            prev[w] = max(pick,not_pick);
        }
    }
    return prev[weight];

}
int main(){
    vector<int> weights = {3, 4, 5};
    vector<int> values = {30, 50, 60};
    int bag_capacity = 8;
    cout<<"Recursion : "<<knapsack(weights.size()-1, bag_capacity, weights, values)<<endl;
    vector<vector<int>>memo(weights.size(),vector<int>(bag_capacity+1,-1));
    cout<<"Memoization : "<<memoization(weights.size()-1, bag_capacity, weights, values,memo)<<endl;
    cout<<"Tabulation : "<<tabulation(weights.size()-1,bag_capacity,weights,values)<<endl;
    cout<<"Space optimisation: "<<space_optimisation(weights.size()-1,bag_capacity,weights,values)<<endl;
    cout<<"Further Optimisation: "<<further_optimisation(weights.size(),bag_capacity,weights,values)<<endl;

}