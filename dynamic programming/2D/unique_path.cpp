#include<bits/stdc++.h>
using namespace std;
//recurrence
int recurence(int i,int j){
    if(i==0 &&j==0) return 1;
    if(i<0||j<0) return 0;
    int left = recurence(i,j-1);
    int up = recurence(i-1,j);
    return left+up;
}

// memoization
int memoization(vector<vector<int>>&memo ,int n,int m){
    if(n==0 && m==0) return 1;
    if(n<0 || m<0) return 0;
    if(memo[n][m]!=-1) return memo[n][m];
    int left = memoization(memo,n,m-1);
    int up = memoization(memo,n-1,m);
    return memo[n][m] = left+up;

}

// tabulation
int tabulation(vector<vector<int>>&tabu,int n,int m){
    tabu[0][0] = 1;
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(i==0&&j==0) continue;
                int left = 0;
                int up = 0;
                if(j>0)  left = tabu[i][j-1];
                if(i>0)  up = tabu[i-1][j];
                tabu[i][j] = left+up;
        }
    }
    return tabu[n-1][m-1];
}

int main(){
    int n,m;
    cin>>n>>m;
    cout<<recurence(n-1,m-1);
    vector<vector<int>>memo(n,vector<int>(m,-1));
    cout<<memoization(memo,n-1,m-1)<<endl;
    vector<vector<int>>tabu(n,vector<int>(m,0));
    cout<<tabulation(tabu,n,m);

    // space optimisation
    vector<int>optmised(m);
    for(int i =0;i<n;i++){
        vector<int>temp(m,0);
        for(int j = 0;j<m;j++){
            if(i==0&&j==0){
                temp[j] = 1;
                continue;
            }
            int left = 0;
            int up = 0;
            if(j>0) left =  temp[j-1];
            if(i>0) up = optmised[j];
            temp[j] = left+up;
        }
        optmised = temp;

    }
    cout<<optmised[m-1]<<endl;

    // using combinatorics  

    long long answer = 1 ;
    int N = n+m-2;
    int r = min(n-1,m-1);
    for(int i = 1;i<=r;i++){
        answer = answer*((N-r+i)/i);
    }
    cout<<answer<<endl;


}