#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<vector<int>> arr = {{1, 2, 2}, {3, 8, 2}, {5, 3, 5}};
    int n = arr.size();
    int m = arr[0].size();
    vector<vector<int>> distance(n, vector<int>(m, 1e9));
    distance[0][0] = 0;
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;
    pq.push({0, {0, 0}});
    while (!pq.empty())
    {
        auto it = pq.top();
        int dist = it.first;
        int row = it.second.first;
        int col = it.second.second;
        pq.pop();
        vector<int> delrow = {-1, 0, 1, 0};
        vector<int> delcol = {0, 1, 0, -1};
        if(row==n-1 && col==m-1){
            cout<<dist<<endl;
            return 0;
        }
        for (int i = 0; i < 4; i++)
        {
            int newr = row + delrow[i];
            int newc = col + delcol[i];
            if (newr >= 0 && newr < n && newc >= 0 && newc < m)
            {
                int neweffort = max(abs(arr[row][col] - arr[newr][newc]), dist);
                if (neweffort < distance[newr][newc])
                {
                    distance[newr][newc] = neweffort;
                    pq.push({neweffort,{newr,newc}});
                }
            }
        }
    }
}