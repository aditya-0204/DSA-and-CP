#include <bits/stdc++.h>
using namespace std;
class Disjoint
{
public:
    vector<int> size;
    vector<int> parent;
    Disjoint(int n)
    {
        size.resize(n, 1);
        parent.resize(n);
        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
        }
    }
    int findparent(int node)
    {
        if (parent[node] == node)
            return node;
        return parent[node] = findparent(parent[node]);
    }
    void Unionbysize(int u, int v)
    {
        int ulp_u = findparent(u);
        int ulp_v = findparent(v);
        if (ulp_u == ulp_v)
            return;
        if (size[ulp_u] < size[ulp_v])
        {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        else
        {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};
int main()
{
    int n = 3;
    vector<vector<int>> restriction = {{0, 1}};
    vector<vector<int>> request = {{0, 2}, {2, 1}};
    Disjoint dj(n);
    vector<bool> ans;
    for (int i = 0; i < request.size(); i++)
    {
        int x1 = dj.findparent(request[i][0]);
        int x2 = dj.findparent(request[i][1]);
        if (x1 == x2){
            ans.push_back(true);
            continue;
        }
        else
        {
            bool cond = true;
            for (int j = 0; j < restriction.size(); j++)
            {
                int p1 = dj.findparent(restriction[j][0]);
                int p2 = dj.findparent(restriction[j][1]);
                if ((x1 == p1 && x2 == p2) || (x2 == p1 && x1 == p2))
                {
                    cond = false;
                    break;
                }
            }
            if(cond){
                dj.Unionbysize(request[i][0],request[i][1]);
                ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }
        }
    }
    for (int i = 0; i < ans.size(); i++)
    {
        if (ans[i])
        {
            cout << "True ";
        }
        else
        {
            cout << "False ";
        }
    }
}