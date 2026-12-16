#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    long long x;
	    cin>>x;
	    vector<int>arr(n);
	    for(int i= 0;i<n;i++){
	        cin>>arr[i];
	    }
	    long long front_sum = x;
	    long long front_max = x;
	    long long original_sum = 0;
	    long long original_max = LLONG_MIN;
	    for(int i =0;i<n;i++){
	        front_max = max(front_max,1LL*arr[i]);
	        front_sum+=front_max;
	        original_max = max(original_max,1LL*arr[i]);
	        original_sum+=original_max;
	        long long end_sum = original_sum + max(original_max,x);
	        cout<<max(front_sum,end_sum)<<" ";
	    }
	    cout<<endl;
	}

}
