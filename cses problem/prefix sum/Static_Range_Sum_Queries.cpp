#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	int q;
	cin>>q;
	vector<int>arr(n);
	for(int i = 0;i<n;i++){
	    cin>>arr[i];
	}
	vector<long long> pre(n+1);
	pre[0] = 0;
	for(int i =1;i<=n;i++){
	    pre[i] = pre[i-1] + arr[i-1];
	}
	for(int i= 0;i<q;i++){
	    int l, r;
	    cin>>l>>r;
	    cout<<pre[r] - pre[l-1]<<"\n";
	}
	

}
