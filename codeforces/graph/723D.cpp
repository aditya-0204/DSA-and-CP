#include <bits/stdc++.h>

using namespace std;

void dfs(vector < vector < char >> & arr,
    vector < vector < bool >> & visited,
    int row, int col,
    vector < pair < int, int >> & lake) {

    int n = arr.size();
    int m = arr[0].size();

    visited[row][col] = true;
    lake.push_back({
        row,
        col
    });

    vector < int > delrow = {
        -1,
        0,
        1,
        0
    };
    vector < int > delcol = {
        0,
        1,
        0,
        -1
    };

    for (int i = 0; i < 4; i++) {
        int nrow = row + delrow[i];
        int ncol = col + delcol[i];

        if (nrow >= 0 && nrow < n &&
            ncol >= 0 && ncol < m &&
            arr[nrow][ncol] == '.' &&
            !visited[nrow][ncol]) {

            dfs(arr, visited, nrow, ncol, lake);
        }
    }
}

int main() {

    int n, m, k;
    cin >> n >> m >> k;
    vector < vector < char >> arr(n, vector < char > (m));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    vector < vector < bool >> visited(n, vector < bool > (m, false));
    vector < pair < int, int >> temp;
    for (int i = 0; i < n; i++) {
        if (arr[i][0] == '.' && !visited[i][0]) {
            dfs(arr, visited, i, 0, temp);
        }
        if (arr[i][m - 1] == '.' && !visited[i][m - 1]) {
            dfs(arr, visited, i, m - 1, temp);
        }
    }
    for (int j = 0; j < m; j++) {
        if (arr[0][j] == '.' && !visited[0][j]) {
            dfs(arr, visited, 0, j, temp);
        }
        if (arr[n - 1][j] == '.' && !visited[n - 1][j]) {
            dfs(arr, visited, n - 1, j, temp);
        }
    }
    vector < vector < pair < int, int >>> lakes;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] == '.' && !visited[i][j]) {
                vector < pair < int, int >> lake;
                dfs(arr, visited, i, j, lake);
                lakes.push_back(lake);
            }
        }
    }
    sort(lakes.begin(), lakes.end(),
        [](const vector < pair < int, int >> & a,
            const vector < pair < int, int >> & b) {
            return a.size() < b.size();
        });
    int remove = lakes.size() - k;
    for (int i = 0; i < remove; i++) {
        for (auto cell: lakes[i]) {
            int r = cell.first;
            int c = cell.second;
            arr[r][c] = '*';
        }
    }
    int changed = 0;

    for (int i = 0; i < remove; i++) {
        changed += lakes[i].size();

        for (auto cell: lakes[i]) {
            arr[cell.first][cell.second] = '*';
        }
    }

    cout << changed << '\n';
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << arr[i][j];
        }
        cout << '\n';
    }

    return 0;
}