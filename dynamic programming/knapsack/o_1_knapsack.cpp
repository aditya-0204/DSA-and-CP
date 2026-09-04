#include <bits/stdc++.h>
using namespace std;
// recursive function to solve the 0-1 knapsack problem
// express everything in terms of indices, bagweight)
// explore all possibilites .. pick and not pick
// do whatever is asked ... maximum or minimum

int knapsack(int index, int weight, vector<int> &weights, vector<int> &values)
{
    if (index == 0)
    {
        if (weights[0] <= weight)
        {
            return values[0];
        }
        return 0;
    }
    int pick = INT_MIN;
    int notpick = 0 + knapsack(index - 1, weight, weights, values);
    if (weights[index] <= weight)
    {
        pick = values[index] + knapsack(index - 1, weight - weights[index], weights, values);
    }
    return max(pick, notpick);
}
int memoization(int index, int weight, vector<int> &weights, vector<int> &values, vector<vector<int>> &memo)
{
    if (index == 0)
    {
        if (weights[0] <= weight)
        {
            return values[0];
        }
        return 0;
    }
    if (memo[index][weight] != -1)
    {
        return memo[index][weight];
    }
    int pick = -1;
    int not_pick = 0 + memoization(index - 1, weight, weights, values, memo);
    if (weights[index] <= weight)
    {
        pick = values[index] + memoization(index - 1, weight - weights[index], weights, values, memo);
    }
    return memo[index][weight] = max(pick, not_pick);
}
// tabulation to optimize the solution to remove the recursion stack space
int tabulation(int n, int weight, vector<int> &weights, vector<int> &values)
{
    vector<vector<int>> tabu(n, vector<int>(weight + 1, 0));
    for (int w = weights[0]; w <= weight; w++)
    {
        tabu[0][w] = values[0];
    }
    for (int i = 1; i < n; i++)
    {
        for (int w = 0; w <= weight; w++)
        {
            int pick = INT_MIN;
            int notpick = 0 + tabu[i - 1][w];
            if (weights[i] <= w)
            {
                pick = values[i] + tabu[i - 1][w - weights[i]];
            }
            tabu[i][w] = max(pick, notpick);
        }
    }
    return tabu[n - 1][weight];
}

// space optimization
int space_optimization(int n, int weight, vector<int> &weights, vector<int> &values){
    vector<int>prev(weight+1,0),curr(weight+1,0);
    for(int w = weights[0];w<=weight;w++){
        prev[w] = values[0];
    }
    for (int i = 1; i < n; i++)
    {
        for (int w = 0; w <= weight; w++)
        {
            int pick = INT_MIN;
            int notpick = 0 + prev[w];
            if (weights[i] <= w)
            {
                pick = values[i] + prev[w - weights[i]];
            }
            curr[w] = max(pick, notpick);
        }
        prev = curr;
    }
    return prev[weight];
}
// more space optimization
int more_space_optimization(int n, int weight, vector<int> &weights, vector<int> &values){
    vector<int>prev(weight+1,0);
    for(int w = weights[0];w<=weight;w++){
        prev[w] = values[0];
    }
    for (int i = 1; i < n; i++)
    {
        for (int w = weight; w >=0; w--)
        {
            int pick = INT_MIN;
            int notpick = 0 + prev[w];
            if (weights[i] <= w)
            {
                pick = values[i] + prev[w - weights[i]];
            }
            prev[w] = max(pick, notpick);
        }
    }
    return prev[weight];
} 
int main()
{
    int bag_capacity = 8;
    vector<int> weights = {3, 4, 5};
    vector<int> values = {30, 50, 60};
    int n = weights.size();
    cout << knapsack(n - 1, bag_capacity, weights, values);
    vector<vector<int>> memo(n, vector<int>(bag_capacity + 1, -1));
    cout << "Memoization: " << memoization(n - 1, bag_capacity, weights, values, memo)<<endl;
    cout<<"Tabulation : "<<tabulation(n, bag_capacity, weights, values)<<endl;
    cout<<"Space optimization : "<<space_optimization(n, bag_capacity, weights, values)<<endl;
    cout<<"More space optimization : "<<more_space_optimization(n, bag_capacity, weights, values)<<endl;
}