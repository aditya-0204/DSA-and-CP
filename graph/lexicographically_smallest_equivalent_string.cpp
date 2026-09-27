#include<bits/stdc++.h>
using namespace std;
class Disjoint{
    vector<int>parent;
    public:
    Disjoint(int n ){
        parent.resize(n);
        for(int i=0;i<n;i++){
            parent[i] = i;
        }
    };
    int find_parent(int node){
        if(parent[node]==node) return node;
        return parent[node] = find_parent(parent[node]);
    }
    void unionbysize(int u,int v){
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);
        if(ulp_u==ulp_v) return ;
        if(ulp_u<ulp_v){
            parent[ulp_v] = ulp_u;
        }
        else{
            parent[ulp_u] = ulp_v;
        }
    }
};
int main(){
    vector<int>alphabets(27,0);
    string s1 = "parker", s2 = "morris", baseStr = "parser";
    Disjoint dj(26);
    string ans = "";
    for(int i  =0;i<s1.length();i++){
        int n1 = s1[i]-'a' ;
        int n2 = s2[i] - 'a';
        int pn1 = dj.find_parent(n1);
        int pn2 = dj.find_parent(n2);
        if(pn1!=pn2){
            dj.unionbysize(min(n1,n2),max(n1,n2));
        }
    }
    for(int i =0;i<baseStr.size();i++){
        int a = dj.find_parent(baseStr[i]-'a');
        ans.push_back(a+'a');
    }
    cout<<ans<<endl;

}