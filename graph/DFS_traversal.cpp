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

       bool DFS_cycle(int u, vector<bool>&vis , int parent){
        vis[u] = true;
        for(auto v:l[u]){
            if(!vis[v]){
                if(DFS_cycle(v,vis,u)){
                    return true;
                }
            }
            else if(v!=parent){
                return true;
            }
        }
        return false;
       }

       bool DFS_cycle_helper(){
        vector<bool>vis(V,false);
        for(int i = 0;i<V;i++){
            if(!vis[i]){
                if(DFS_cycle(i,vis,-1)){
                    return true;
                }
            }
        }
        return false;

       }

};

int main(){
    Graph g(5);
    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(1,3);
    g.addEdge(2,4);
    cout<<endl;
    g.DFS_helper();
    cout<<endl;
    cout<<g.DFS_cycle_helper();
    return 0;
}