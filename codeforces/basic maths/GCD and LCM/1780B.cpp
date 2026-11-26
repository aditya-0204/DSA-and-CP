#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    long long sum = accumulate(arr.begin(),arr.end(),0LL);
	    long long ans = INT_MIN;
	    long long pref = 0LL;
	    for(int i = 0;i<n-1;i++){
	        pref += arr[i];
	        long long cal = gcd(pref,sum-pref);
	        ans = max(ans,cal);
	    }
	    cout<<ans<<endl;
	}

}
