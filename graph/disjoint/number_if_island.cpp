#include <bits/stdc++.h>
using namespace std;

class Disjoint {
    vector<int> rank, parent;

public:
    Disjoint(int n) {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);

        for (int i = 0; i <= n; i++) {
            parent[i] = i;
        }
    }

    int find_parent(int node) {
        if (parent[node] == node)
            return node;

        return parent[node] = find_parent(parent[node]);
    }

    void unionByRank(int u, int v) {
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);

        if (ulp_u == ulp_v)
            return;

        if (rank[ulp_u] < rank[ulp_v]) {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_v] < rank[ulp_u]) {
            parent[ulp_v] = ulp_u;
        }
        else {
            parent[ulp_u] = ulp_v;
            rank[ulp_v]++;
        }
    }
};

int main() {

    int n = 4;
    int k = 4;

    // Since we are using 1-based indexing:
    // rows and columns are from 1 to n
    Disjoint dj(n * n);

    vector<vector<bool>> visited(
        n + 1,
        vector<bool>(n + 1, false)
    );

    vector<vector<int>> operations = {
        {1, 1},
        {1, 2},
        {3, 3},
        {3, 4}
    };

    int components = 0;
    vector<int> ans;

    vector<int> dr = {-1, 0, 1, 0};
    vector<int> dc = {0, 1, 0, -1};

    for (auto it : operations) {

        int row = it[0];
        int col = it[1];

        // Already an island
        if (visited[row][col]) {
            ans.push_back(components);
            continue;
        }

        // Make this cell land
        visited[row][col] = true;

        // Initially, this creates a new component
        components++;

        // Check 4 neighbouring cells
        for (int i = 0; i < 4; i++) {

            int newr = row + dr[i];
            int newc = col + dc[i];

            // 1-based boundary
            if (newr >= 1 && newr <= n &&
                newc >= 1 && newc <= n) {

                // If neighbouring cell is already land
                if (visited[newr][newc]) {

                    // Convert (row, col) into a DSU node
                    int node = (row - 1) * n + (col - 1);

                    int adjNode = (newr - 1) * n + (newc - 1);

                    // Different components?
                    if (dj.find_parent(node) !=
                        dj.find_parent(adjNode)) {

                        // Two components become one
                        components--;

                        dj.unionByRank(node, adjNode);
                    }
                }
            }
        }

        ans.push_back(components);
    }

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}