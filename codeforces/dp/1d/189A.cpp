#include <bits/stdc++.h>
using namespace std;

int memoization(vector<int>&memo,int n,int a,int b,int c){
    if(n<0) return -1e9;
    if(n==0) return 0;
    if(memo[n]!=-1) return memo[n];
    int ua = 1+  memoization(memo,n-a,a,b,c);
    int ub = 1+memoization(memo,n-b,a,b,c);
    int uc = 1+ memoization(memo,n-c,a,b,c);
    return memo[n] = max(ua,max(ub,uc));
}

// tabulation
int tabulation(vector<int>&tabu,int n,int a, int b, int c){
    tabu[0] = 0;
    
    for(int i = 1;i<n+1;i++){
        int uc = -1e9;
        int ua = -1e9;
        int ub = -1e9;
        if(i-a>=0){
            ua = 1+ tabu[i-a];
        }
        if(i-b>=0){
            ub = 1+tabu[i-b];
        }
        if(i-c>=0){
            uc = 1+tabu[i-c];
        }
        tabu[i] = max(ua,max(ub,uc));
    }
    return tabu[n];
}
int main() {
	// your code goes here
	int n,a,b,c;
	cin>>n;
	cin>>a>>b>>c;
	vector<int>memo(n+1,-1);
	cout<<memoization(memo,n,a,b,c)<<endl;
	vector<int>tabu(n+1,-1e9);
	cout<<tabulation(tabu,n,a,b,c);
}
