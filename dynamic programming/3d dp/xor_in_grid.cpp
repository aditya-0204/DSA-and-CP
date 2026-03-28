#include <bits/stdc++.h>
using namespace std;

int cal(int i, int j, int x, vector<vector<vector<int>>> &dp,
        vector<vector<int>> &grid)
{
    if (i == 0 && j == 0)
    {
        return (x == grid[0][0]);
    }
    if (dp[i][j][x] != -1)
        return dp[i][j][x];
    bool left = false;
    bool right = false;
    int prev_xor = x ^ grid[i][j];
    if (j > 0)
    {
        left = cal(i, j - 1, prev_xor, dp, grid);
    }
    if (i > 0)
    {
        right = cal(i - 1, j, prev_xor, dp, grid);
    }
    return dp[i][j][x] = (left || right);
}
int minCost(vector<vector<int>> &grid)
{
    int m = grid.size();
    int n = grid[0].size();
    vector<vector<vector<int>>> dp(
        m, vector<vector<int>>(n, vector<int>(1024, -1)));
    for (int x = 0; x < 1024; x++)
    {
        if (cal(m - 1, n - 1, x, dp, grid))
        {
            return x;
        }
    }
    return -1;
}
int main(){
    vector<vector<int>> grid = {{1,2},{3,4}};
    cout<<minCost(grid);
}