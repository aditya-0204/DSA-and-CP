#include <bits/stdc++.h>
using namespace std;
// recurrsion
int recursion(int i, int j, vector<vector<int>> &arr)
{
    int n = arr.size();
    int m = arr[0].size();
    if (j < 0 || j >= m)
        return 1e9;
    if (i == 0)
        return arr[0][j];
    int st = arr[i][j] + recursion(i - 1, j, arr);
    int ld = arr[i][j] + recursion(i - 1, j - 1, arr);
    int rd = arr[i][j] + recursion(i - 1, j + 1, arr);
    return min(st, min(ld, rd));
}

// memoization

int memoization(int i, int j, vector<vector<int>> &arr, vector<vector<int>> &memo)
{
    int n = arr.size();
    int m = arr[0].size();
    if (j < 0 || j >= m)
        return 1e9;
    if (i == 0)
        return arr[0][j];
    if (memo[i][j] != -1)
        return memo[i][j];
    int st = arr[i][j] + memoization(i - 1, j, arr, memo);
    int ld = arr[i][j] + memoization(i - 1, j - 1, arr, memo);
    int rd = arr[i][j] + memoization(i - 1, j + 1, arr, memo);
    return memo[i][j] = min(st, min(ld, rd));
}

// tabulation
int tabulation(vector<vector<int>> &arr, vector<vector<int>> &tabu)
{
    int n = arr.size();
    int m = arr[0].size();
    for (int j = 0; j < m; j++)
    {
        tabu[0][j] = arr[0][j];
    }
    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            int st = INT_MAX;
            int ld = INT_MAX;
            int rd = INT_MAX;
            st = arr[i][j] + tabu[i - 1][j];
            if (j > 0)
                ld = arr[i][j] + tabu[i - 1][j - 1];
            if (j + 1 < m)
                rd = arr[i][j] + tabu[i - 1][j + 1];
            tabu[i][j] = min(st, min(ld, rd));
        }
    }
    int ans = INT_MAX;
    for (int j = 0; j < m; j++)
    {
        ans = min(ans, tabu[n - 1][j]);
    }
    return ans;
}


int main()
{
    vector<vector<int>> arr = {{2, 1, 3}, {6, 5, 4}, {7, 8, 9}};
    int n = arr.size();
    int m = arr[0].size();
    int ans = INT_MAX;
    for (int j = 0; j < m; j++)
    {
        ans = min(ans, recursion(n - 1, j, arr));
    }
    cout << ans << endl;
    vector<vector<int>> memo(n, vector<int>(m, -1));
    int memoans = INT_MAX;
    for (int j = 0; j < m; j++)
    {
        memoans = min(ans, memoization(n - 1, j, arr, memo));
    }
    cout << memoans << endl;
    vector<vector<int>> tabu(n, vector<int>(m, 0));
    cout << tabulation(arr, tabu) << endl;

    // space optimisation

    vector<int> optimised(m, 0);
    for (int j = 0; j < m; j++)
    {
        optimised[j] = arr[0][j];
    }
    for (int i = 0; i < n; i++)
    {
        vector<int> temp(m, 0);
        for (int j = 0; j < m; j++)
        {
            if (i == 0)
            {
                temp[j] = optimised[j];
                continue;
            }
            int st = INT_MAX;
            int ld = INT_MAX;
            int rd = INT_MAX;
            if (i > 0)
                st = arr[i][j] + optimised[j];
            if (j > 0)
                ld = arr[i][j] + optimised[j - 1];
            if (j + 1 < m)
                rd = arr[i][j] + optimised[j + 1];
            temp[j] = min(st, min(ld, rd));
        }
        optimised = temp;
    }
    int optianswer = INT_MAX;
    for (int j = 0; j < m; j++)
    {
        optianswer = min(optianswer, optimised[j]);
    }
    cout << optianswer << endl;
}