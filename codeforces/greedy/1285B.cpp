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
	    for(int i =0;i<n;i++){
	        cin>>arr[i];
	    }
	    long long total_sum = accumulate(arr.begin(), arr.end(), 0LL);
	    long long sum = arr[0];
	    long long max_sum = arr[0];
	    for(int i =1;i<n-1;i++){
	        sum = max(1LL*arr[i], 1LL*sum+arr[i]);
	        max_sum = max(1LL*max_sum,1LL*sum);
	    }
	    max_sum = max(sum,max_sum);
	    sum = arr[1];
	    for(int i = 2;i<n;i++){
	        sum = max(1LL*arr[i],1LL*sum+arr[i]);
	        max_sum = max(1LL*max_sum,1LL*sum);
	    }
	    if(max_sum >= total_sum)cout<<"NO\n";
	    else cout<<"Yes\n";
	}

}
