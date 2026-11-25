#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,k;
	    cin>>n>>k;
	    vector<long long>arr(n);
	    long long sum = 0;
	    for(int i  = 0;i<n;i++){
	        cin>>arr[i];
	        sum+=arr[i];
	    }
	    sort(arr.begin(),arr.end());
	    long long removed = 0;
	    for(int i = n-k;i<n;i++){
	        removed+=arr[i];
	    }
	    long long mini = 0;
	    long long ans = sum-removed;
	    for(int i = 1;i<=k;i++){
	        mini+=arr[2*i-1] + arr[2*i-2];
	        removed-=arr[n-k+i-1];
	        ans = max(ans,sum-mini-removed);
	    }
	    cout<<ans<<endl;
	}

}
 