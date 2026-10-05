#include<bits/stdc++.h>
using namespace std;
long long const mod =1000000007;
int memoization(int ind,int c1,int c2, int c3,vector<vector<vector<vector<int>>>>&memo,int n){
    if(ind==n){
        return 1;
    }
    long long ans = 0;
    for(int x1 = 0;x1<3;x1++){
        if(x1==c1)continue;
        for(int x2 = 0;x2<3;x2++){
            if(x2==c2)continue;
            if(x2==x1)continue;
            for(int x3 = 0;x3<3;x3++){
                if(x3==c3)continue;
                if(x3==x2)continue;
                ans+=memoization(ind+1,x1,x2,x3,memo,n);
                ans = ans%mod;
            }
        }
    }
    return memo[ind][c1][c2][c3]= ans;

}
// tabulation
int main(){
    int n;
    cin>>n;
    // we will have 3 states with each index;
    // so the dp will look like  dp[ind][c1][c2][c3]
    vector<vector<vector<vector<int>>>>memo(n,vector<vector<vector<int>>>(4,vector<vector<int>>(4,vector<int>(4,-1))));
    cout<<memoization(0,3,3,3,memo,n);
}