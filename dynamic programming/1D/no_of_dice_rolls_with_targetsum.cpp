#include<bits/stdc++.h>
using namespace std;
// recursion
long long recursion(long long n, long long k, long long target, long long curr_sum){
    if(curr_sum>target){
        return 0;
    }
    if(n==0){
        if(curr_sum==target){
            return 1;
        }
        else return 0;
    }
    long  long sum = 0;
    for(int i = 1;i<=k;i++){
            sum+=recursion(n-1,k,target,i+curr_sum);
    }
    return sum;
}
// memoization
long long memoization(long long n, long long k, long long target,long long curr_sum,vector<vector<long long>>&memo){
    if(curr_sum>target) return 0;
    if(n==0){
        if(curr_sum==target){
            return 1;
        }
        else{
            return 0;
        }
    }
    if(memo[n][curr_sum]!=-1){
        return memo[n][curr_sum];
    }
    long long sum = 0;
    for(int i = 1;i<=k;i++){
        sum+=memoization(n-1,k,target,curr_sum+i,memo);
    }
    return memo[n][curr_sum] = sum;
}

// tabulation
long long tabulation(long long n, long long k, long long target,vector<vector<long long>>&tabu){
    // base case already handle if(curr_sum>target sum)
    for(int i = 0;i<=target;i++){
        if(i==target){
            tabu[0][i] = 1;
        }
    }
    long long curr_sum = 0;
    for(int i = 1;i<=n;i++){
        for(int j = 0;j<=target;j++){
            for(int a = 1;a<=k;a++){
                if(j+a<=target)tabu[i][j]+=tabu[i-1][j+a];
            }
        }
    }
    
    return tabu[n][curr_sum];
}
int main(){
    int n = 2, k =6,target = 7;
    long long sum = recursion(n,k,target,0);
    cout<<sum<<endl;
    vector<vector<long long>>memo(n+1,vector<long long>(target+1,-1));
    cout<<memoization(n,k,target,0,memo)<<endl;
    vector<vector<long long>>tabu(n+1,vector<long long>(target+1,0));
    cout<<tabulation(n,k,target,tabu)<<endl;
}