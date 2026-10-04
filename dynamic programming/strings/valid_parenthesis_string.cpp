#include <bits/stdc++.h>
using namespace std;
bool memoization(string &s, vector<vector<int>> &dp, int ind, int balance){
    if(balance < 0) return false;
    if(ind==s.length()) return balance==0;
    if(dp[ind][balance]!=-1) return dp[ind][balance];
    bool ans = false;
    if(s[ind]=='('){
        ans = memoization(s, dp, ind+1, balance+1);
    }
    else if(s[ind]==')'){
        ans = memoization(s, dp, ind+1, balance-1);
    }
    else{
        ans = memoization(s, dp, ind+1, balance+1) || memoization(s, dp, ind+1, balance-1) || memoization(s, dp, ind+1, balance);
    }
    dp[ind][balance] = ans;
    return ans;
}
bool tabulation(string &s, vector<vector<bool>> &dp)
{
    int n = s.length();
    dp[0][0] = true;
    for (int i = 0; i < n; i++)
    {
        for (int balance = 0; balance <= n; balance++)
        {
            if(!dp[i][balance])
            {
                continue;
            }
            if (s[i] == '(')
            {
                dp[i + 1][balance + 1] = true;
            }
            else if (s[i] == ')')
            {
                if (balance > 0)
                {
                    dp[i + 1][balance - 1] = true;
                }
            }
            else
            {
                dp[i + 1][balance + 1] = true;
                if (balance > 0)
                {
                    dp[i + 1][balance - 1] = true;
                }
                dp[i + 1][balance] = true;
            }
        }
    }
    return dp[n][0];
}
int main()
{
    string s = "(*))";
    // using dynamic programming
    int n = s.size();
    vector<vector<bool>> dp(n+1, vector<bool>(n+1, false));
    vector<vector<int>> memo(n+1, vector<int>(n+1, -1));
    cout<<tabulation(s, dp)<<endl;
    cout<<memoization(s, memo, 0, 0)<<endl;
    // using O(n) approach
    int low = 0;
    int high = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '(')
        {
            low++;
            high++;
        }
        else if (s[i] == ')')
        {
            low--;
            high--;
        }
        else
        {
            low--;
            high++;
        }
        if (high < 0)
        {
            cout << "false";
            return 0;
        }
        low = max(low, 0);
    }
    if (low == 0)
    {
        cout << "true";
        return 0;
    }
    else
    {
        cout << "false";
        return 0;
    }
}