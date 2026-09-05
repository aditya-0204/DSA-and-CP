#include<bits/stdc++.h>
using namespace std;
int memoization(int ind, int z,int o,vector<string>&str,vector<vector<vector<int>>>&memo){
    if(ind<0) return 0;
    if(memo[ind][z][o]!=-1) return memo[ind][z][o];
    int c1 = count(str[ind].begin(),str[ind].end(),'1');
    int c0 = count(str[ind].begin(),str[ind].end(),'0');
    int take = INT_MIN;
    int not_take = 0 + memoization(ind-1,z,o,str,memo);
    if(c1<=o && c0<=z){
        take = 1 + memoization(ind-1,z-c0,o-c1,str,memo);
    }
    return  memo[ind][z][o] = max(take,not_take);
}

// tabulation

int tabulation(int ind, int o,int z, vector<string>&str){
    vector<vector<vector<int>>>tabu(ind+1,vector<vector<int>>(o+1,vector<int>(z+1,0)));
    for(int i= 1;i<=ind;i++){
        int c1 = count(str[i-1].begin(),str[i-1].end(),'1');
        int c0 = count(str[i-1].begin(),str[i-1].end(),'0');
        for(int j = 0;j<=o;j++){
            for(int k= 0;k<=z;k++){
                int take = INT_MIN;
                int not_take = 0 + tabu[i-1][j][k];
                if(c1<=j && c0<=k){ 
                    take = 1 + tabu[i-1][j-c1][k-c0];
                }
                tabu[i][j][k] = max(take,not_take);
            }
        }
    }
    return tabu[ind][o][z];
}

//space optimised
int space2vector_optimization(int ind, int o, int z, vector<string>& str) {

    vector<vector<int>> prev(
        o + 1,
        vector<int>(z + 1, 0)
    );

    vector<vector<int>> curr(
        o + 1,
        vector<int>(z + 1, 0)
    );

    for(int i = 0; i < ind; i++) {

        int c1 = count(str[i].begin(), str[i].end(), '1');
        int c0 = count(str[i].begin(), str[i].end(), '0');

        for(int j = 0; j <= o; j++) {

            for(int k = 0; k <= z; k++) {

                int not_take = prev[j][k];

                int take = INT_MIN;

                if(c1 <= j && c0 <= k) {
                    take = 1 + prev[j-c1][k-c0];
                }

                curr[j][k] = max(take, not_take);
            }
        }

        prev = curr;
    }

    return prev[o][z];
}
// more space optimisation

int space_optimisation(int ind, int o,int z, vector<string>&str){
    vector<vector<int>>tabu(o+1,vector<int>(z+1,0));
    for(int i= 1;i<=ind;i++){
        int c1 = count(str[i-1].begin(),str[i-1].end(),'1');
        int c0 = count(str[i-1].begin(),str[i-1].end(),'0');
        for(int j = o;j>=0;j--){
            for(int k= z;k>=0;k--){
                int take = INT_MIN;
                int not_take = 0 + tabu[j][k];
                if(c1<=j && c0<=k){ 
                    take = 1 + tabu[j-c1][k-c0];
                }
                tabu[j][k] = max(take,not_take);
            }
        }
    }
    return tabu[o][z];
}
int main(){
    vector<string>strs = {"10","0001","111001","1","0"};
    int m = 5, n = 3;
    vector<vector<vector<int>>>memo(strs.size(),vector<vector<int>>(m+1,vector<int>(n+1,-1)));
    cout<<"Memoization: "<<memoization(strs.size()-1,m,n,strs,memo)<<endl;
    cout<<"Tabulation: "<<tabulation(strs.size(),n,m,strs)<<endl;
    cout<<"space 2 vector "<<space2vector_optimization(strs.size(),n,m,strs)<<endl;
    cout<<"space optimisation: "<<space_optimisation(strs.size(),n,m,strs);

}