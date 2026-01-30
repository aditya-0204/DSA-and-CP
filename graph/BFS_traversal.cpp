#include<bits/stdc++.h>
using namespace std;
class Graph{
    int V;
    list<int> *l; //  creating dynamic list of integerrs
    public:
        Graph(int V){
            this->V = V;
            l = new list<int> [V];
        }

        void addEdge(int u ,int v){
            l[u].push_back(v);
            l[v].push_back(u);
        }

       void BFS(){
        queue<int> Q;
        vector<bool>vis(V,false);
        Q.push(0);
        vis[0] = true;
        while(Q.size()>0){
            int u = Q.front();
            Q.pop();
            cout<<u<<" ";
            for(int v:l[u]){
                if(!vis[v]){
                    vis[v] = true;
                    Q.push(v);
                }
            }
        }

       }
       void DFS(int u,vector<bool>&vis){
        cout<<u<<" ";
        vis[u] = true;
        for(auto v :l[u]){
            if(!vis[v]){
                DFS(v,vis);
            }
        }
       }
       void DFS_helper(){
        int src = 0;
        vector<bool>vis(V,false);
        DFS(src,vis);
       }

};

int main(){
    Graph g(5);
    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(1,3);
    g.addEdge(2,4);
    g.BFS(); 
    cout<<endl;
    g.DFS_helper();
    return 0;
}